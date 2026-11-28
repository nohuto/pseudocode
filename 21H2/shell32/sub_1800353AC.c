/*
 * XREFs of sub_1800353AC @ 0x1800353AC
 * Callers:
 *     sub_180035248 @ 0x180035248 (sub_180035248.c)
 *     sub_18009EE20 @ 0x18009EE20 (sub_18009EE20.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800353AC(__int64 a1, int a2)
{
  HRESULT v3; // edi

  *(_DWORD *)(a1 + 24) = a2;
  v3 = CoRegisterInitializeSpy((IInitializeSpy *)a1, (ULARGE_INTEGER *)(a1 + 16));
  if ( v3 >= 0 )
  {
    *(_DWORD *)(a1 + 40) = 1;
    if ( !ModuleName )
      GetModuleHandleExW(4u, (LPCWSTR)&ModuleName, &ModuleName);
  }
  return (unsigned int)v3;
}
