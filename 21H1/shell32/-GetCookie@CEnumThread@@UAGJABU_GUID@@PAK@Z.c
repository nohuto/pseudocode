/*
 * XREFs of ?GetCookie@CEnumThread@@UAGJABU_GUID@@PAK@Z @ 0x69C28890
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

int __stdcall CEnumThread::GetCookie(CEnumThread *this, const struct _GUID *a2, unsigned int *a3)
{
  int v3; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-8h]
  const struct _GUID *v6; // [esp+4h] [ebp-4h]

  v3 = -2147467259;
  *a3 = 0;
  if ( IsEqualGUID(v5, v6) )
  {
    v3 = 0;
    *a3 = *((_DWORD *)this + 8);
  }
  return v3;
}
