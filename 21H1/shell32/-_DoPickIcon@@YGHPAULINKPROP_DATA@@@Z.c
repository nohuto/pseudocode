/*
 * XREFs of ?_DoPickIcon@@YGHPAULINKPROP_DATA@@@Z @ 0x69C49D22
 * Callers:
 *     ?_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z @ 0x69C4A360 (-_LinkDlgProc@@YGHPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?OnExtList@@YGHPBG0@Z @ 0x699044F5 (-OnExtList@@YGHPBG0@Z.c)
 *     _SHGetFileInfoW@20 @ 0x699138FB (_SHGetFileInfoW@20.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _ExtractIconW@12 @ 0x69A10610 (_ExtractIconW@12.c)
 *     _PickIconDlg@16 @ 0x69A124C0 (_PickIconDlg@16.c)
 *     _GetIconLocationFromExt@16 @ 0x69A64B2B (_GetIconLocationFromExt@16.c)
 *     _PathSeperateArgs@16 @ 0x69A660F0 (_PathSeperateArgs@16.c)
 *     ?_UpdateLinkIcon@@YGXPAULINKPROP_DATA@@PAUHICON__@@@Z @ 0x69C4AEF4 (-_UpdateLinkIcon@@YGXPAULINKPROP_DATA@@PAUHICON__@@@Z.c)
 */

int __thiscall _DoPickIcon(int this)
{
  unsigned __int16 *v2; // esi
  void (__thiscall *v3)(_DWORD, void *); // esi
  int v4; // ecx
  DWORD v5; // ecx
  const WCHAR *ExtensionW; // eax
  HWND v7; // esi
  HWND Parent; // eax
  int v10; // [esp-10h] [ebp-4E8h]
  HWND v11; // [esp-10h] [ebp-4E8h]
  struct LINKPROP_DATA *v12; // [esp+0h] [ebp-4D8h]
  unsigned int v13; // [esp+0h] [ebp-4D8h]
  LPARAM v14; // [esp+0h] [ebp-4D8h]
  unsigned __int16 *v15; // [esp+4h] [ebp-4D4h]
  const unsigned __int16 *v16; // [esp+4h] [ebp-4D4h]
  void *v17; // [esp+Ch] [ebp-4CCh] BYREF
  HLOCAL hMem; // [esp+10h] [ebp-4C8h] BYREF
  int piIconIndex; // [esp+14h] [ebp-4C4h] BYREF
  WCHAR pszPath; // [esp+18h] [ebp-4C0h] BYREF
  int v21; // [esp+1Ch] [ebp-4BCh]
  WCHAR String[340]; // [esp+24h] [ebp-4B4h] BYREF
  unsigned __int16 v23[260]; // [esp+2CCh] [ebp-20Ch] BYREF

  String[0] = 0;
  v2 = (unsigned __int16 *)(this + 572);
  if ( *(_WORD *)(this + 572) && *(int *)(this + 24) >= 0 )
  {
    StringCchCopyW(260, (char *)String, v2, (unsigned int)v12, v15);
    piIconIndex = *(_DWORD *)(this + 24);
  }
  else
  {
    v10 = *(_DWORD *)(this + 4);
    (*(void (__thiscall **)(_DWORD, int, WCHAR *, int, int *))(*(_DWORD *)v10 + 64))(
      *(_DWORD *)(*(_DWORD *)v10 + 64),
      v10,
      String,
      260,
      &piIconIndex);
    v3 = ***(void (__thiscall ****)(_DWORD, void *))(this + 4);
    if ( ((int (__thiscall *)(void (__thiscall *)(_DWORD, void *), _DWORD, GUID *, void **))v3)(
           v3,
           *(_DWORD *)(this + 4),
           &_GUID_45e2b4ae_b1c3_11d0_b92f_00a0c90312e1,
           &v17) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, int, HLOCAL *))(*(_DWORD *)v17 + 16))(
             *(_DWORD *)(*(_DWORD *)v17 + 16),
             v17,
             -1610612729,
             &hMem) >= 0 )
      {
        StringCchCopyW(260, (char *)String, (unsigned __int16 *)hMem + 134, (unsigned int)v12, v15);
        LocalFree(hMem);
      }
      v3 = *(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v17 + 8);
      v3(v3, v17);
    }
    if ( String[0] == 46 )
    {
      GetIconLocationFromExt(v23, String, this, (int)v3, v4, &piIconIndex);
      StringCchCopyW(260, (char *)String, v23, (unsigned int)v12, v15);
    }
    else if ( !String[0] )
    {
      v11 = *(HWND *)(this + 8);
      piIconIndex = 0;
      GetDlgItemTextW(v11, 13058, String, 260);
      if ( PathSeperateArgs(String, 0, 0, 0) >= 0 )
      {
        if ( !*(_DWORD *)(this + 16) || (ExtensionW = PathFindExtensionW(String), !OnExtList(L".cmd", ExtensionW)) )
        {
          SHGetFileInfoW(&pszPath, v5, (SHFILEINFOW *)0x1000, (UINT)v12, (UINT)v15);
          piIconIndex = v21;
        }
      }
    }
    v2 = (unsigned __int16 *)(this + 572);
  }
  if ( !PickIconDlg(*(HWND *)(this + 8), String, 0x104u, &piIconIndex) )
    return 0;
  ExtractIconW(g_hinst, String, piIconIndex);
  _UpdateLinkIcon(v12, (HICON)v15);
  *(_DWORD *)(this + 24) = piIconIndex;
  StringCchCopyW(260, (char *)v2, String, v13, v16);
  v7 = *(HWND *)(this + 8);
  Parent = GetParent(v7);
  SendMessageW(Parent, 0x468u, (unsigned int)v7, v14);
  return 1;
}
