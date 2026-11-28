/*
 * XREFs of ?SHSysAllocString@@YGJPBGPAPAG@Z @ 0x10325D5D
 * Callers:
 *     ?_Initialize@CFilterCondition@@AAEJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@@Z @ 0x10327A3F (-_Initialize@CFilterCondition@@AAEJPBG0ABU_tagpropertykey@@W4FC_FLAGS@@PAUICondition@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall SHSysAllocString(const OLECHAR *a1, BSTR *a2)
{
  BSTR v3; // eax

  if ( !a1 )
    a1 = &pszDefault;
  v3 = SysAllocString(a1);
  *a2 = v3;
  return v3 != 0 ? 0 : -2147024882;
}
