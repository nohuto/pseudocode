/*
 * XREFs of ?GetCategorizerData@CTopViewDescription@@UAGJABU_GUID@@PAPAX@Z @ 0x69A59910
 * Callers:
 *     <none>
 * Callees:
 *     ?s_CreateInstance@CDateGroupingDescription@@SGJW4DATE_TIME_UNIT@@ABU_FILETIME@@1ABU_GUID@@PAPAX@Z @ 0x69A84B97 (-s_CreateInstance@CDateGroupingDescription@@SGJW4DATE_TIME_UNIT@@ABU_FILETIME@@1ABU_GUID@@PAPAX@.c)
 */

int __stdcall CTopViewDescription::GetCategorizerData(CTopViewDescription *this, const struct _GUID *a2, void **a3)
{
  int v3; // edx
  _DWORD v5[2]; // [esp+10h] [ebp-8h] BYREF

  v3 = -2147467259;
  *a3 = 0;
  if ( *((_DWORD *)this + 301) != -1 )
  {
    v5[0] = 0;
    v5[1] = 0;
    return CDateGroupingDescription::s_CreateInstance(v5, a2, a3);
  }
  return v3;
}
