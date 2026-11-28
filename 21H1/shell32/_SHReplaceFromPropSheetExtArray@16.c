/*
 * XREFs of _SHReplaceFromPropSheetExtArray@16 @ 0x69AB57C0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

UINT __stdcall SHReplaceFromPropSheetExtArray(
        HPSXA hpsxa,
        UINT uPageID,
        LPFNADDPROPSHEETPAGE lpfnReplaceWith,
        LPARAM lParam)
{
  UINT v4; // edi
  HPSXA v5; // eax
  int v6; // eax
  HPSXA v8; // [esp+8h] [ebp-20h]
  unsigned int v9; // [esp+Ch] [ebp-1Ch]
  _DWORD v10[2]; // [esp+10h] [ebp-18h] BYREF
  UINT v11; // [esp+18h] [ebp-10h]
  int v12; // [esp+1Ch] [ebp-Ch]
  int v13; // [esp+20h] [ebp-8h]

  v4 = 0;
  v10[0] = lpfnReplaceWith;
  v10[1] = lParam;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v9 = 0;
  if ( *(_DWORD *)hpsxa )
  {
    v5 = hpsxa + 2;
    v8 = hpsxa + 2;
    do
    {
      v6 = *(_DWORD *)v5;
      v13 = 0;
      (*(void (__thiscall **)(_DWORD, int, UINT, int (__stdcall *)(struct _PSP *, _DWORD *), _DWORD *))(*(_DWORD *)v6 + 16))(
        *(_DWORD *)(*(_DWORD *)v6 + 16),
        v6,
        uPageID,
        _PsxaCallOwner,
        v10);
      v5 = v8 + 1;
      ++v9;
      ++v8;
    }
    while ( v9 < *(_DWORD *)hpsxa );
    return v11;
  }
  return v4;
}
