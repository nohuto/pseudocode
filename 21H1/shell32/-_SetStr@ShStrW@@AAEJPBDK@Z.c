/*
 * XREFs of ?_SetStr@ShStrW@@AAEJPBDK@Z @ 0x69CB3054
 * Callers:
 *     ?ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x69943080 (-ILCompareHiddenString@@YGHPBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     _ShellExec_RunDLLA@16 @ 0x69A39870 (_ShellExec_RunDLLA@16.c)
 * Callees:
 *     ?SetSize@ShStrW@@QAEJK@Z @ 0x69CB2F11 (-SetSize@ShStrW@@QAEJK@Z.c)
 */

int __thiscall ShStrW::_SetStr(ShStrW *this, LPCSTR lpString, unsigned int a3)
{
  int v4; // edi
  unsigned int v5; // ecx
  unsigned int v6; // eax
  int cbMultiByte; // [esp+8h] [ebp-4h]

  v4 = 1;
  if ( lpString )
  {
    cbMultiByte = lstrlenA(lpString);
    v4 = ShStrW::SetSize(this, cbMultiByte + 1);
    if ( v4 >= 0 )
    {
      v5 = MultiByteToWideChar(0, 0, lpString, cbMultiByte, *((LPWSTR *)this + 33), *((_DWORD *)this + 34));
      v6 = *((_DWORD *)this + 34);
      if ( v5 >= v6 )
        v5 = v6 - 1;
      *(_WORD *)(*((_DWORD *)this + 33) + 2 * v5) = 0;
    }
  }
  return v4;
}
