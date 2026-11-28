/*
 * XREFs of _SHAddFromPropSheetExtArray@12 @ 0x69AB5740
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

UINT __stdcall SHAddFromPropSheetExtArray(HPSXA hpsxa, LPFNADDPROPSHEETPAGE lpfnAddPage, LPARAM lParam)
{
  UINT v3; // edi
  HPSXA v4; // eax
  int v6; // [esp-10h] [ebp-34h]
  HPSXA v7; // [esp+8h] [ebp-1Ch]
  _DWORD v8[2]; // [esp+Ch] [ebp-18h] BYREF
  UINT v9; // [esp+14h] [ebp-10h]
  int v10; // [esp+18h] [ebp-Ch]
  int v11; // [esp+1Ch] [ebp-8h]

  v3 = 0;
  v8[0] = lpfnAddPage;
  v8[1] = lParam;
  v9 = 0;
  v10 = 1;
  v11 = 0;
  if ( *(_DWORD *)hpsxa )
  {
    v4 = hpsxa + 2;
    v7 = hpsxa + 2;
    do
    {
      (*(void (__thiscall **)(_DWORD, int, int (__stdcall *)(struct _PSP *, _DWORD *), _DWORD *))(**(_DWORD **)v4 + 12))(
        *(_DWORD *)(**(_DWORD **)v4 + 12),
        v6,
        _PsxaCallOwner,
        v8);
      ++v3;
      v4 = ++v7;
    }
    while ( v3 < *(_DWORD *)hpsxa );
    return v9;
  }
  return v3;
}
