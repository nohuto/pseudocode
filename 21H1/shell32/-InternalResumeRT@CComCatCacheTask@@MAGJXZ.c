/*
 * XREFs of ?InternalResumeRT@CComCatCacheTask@@MAGJXZ @ 0x69AD5420
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteClassesOfCategories@@YGJKPBU_GUID@@K0H@Z @ 0x69AD5948 (-_WriteClassesOfCategories@@YGJKPBU_GUID@@K0H@Z.c)
 */

int __stdcall CComCatCacheTask::InternalResumeRT(CComCatCacheTask *this)
{
  int v1; // edi
  const struct _GUID *v3; // [esp+0h] [ebp-8h]
  int v4; // [esp+4h] [ebp-4h]

  v1 = _WriteClassesOfCategories(
         *((_DWORD *)this + 11),
         *((const struct _GUID **)this + 13),
         *((_DWORD *)this + 14),
         v3,
         v4);
  if ( *((_DWORD *)this + 15) )
    SetEvent(*((HANDLE *)this + 15));
  return v1;
}
