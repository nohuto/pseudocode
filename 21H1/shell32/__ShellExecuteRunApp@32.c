/*
 * XREFs of __ShellExecuteRunApp@32 @ 0x69CF4A34
 * Callers:
 *     ?_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z @ 0x69CF45B8 (-_ShellExecuteRegAppWorker@@YGJPBGW4RRA_FLAGS@@PAUIUnknown@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHParseDisplayName@20 @ 0x69913D90 (_SHParseDisplayName@20.c)
 *     _SHGetUIObjectFromFullPIDL@16 @ 0x6996A49B (_SHGetUIObjectFromFullPIDL@16.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YGXPAU_SHSQM_STREAM_ENTRY@@PBG@Z @ 0x69A2B2E1 (-SHTraceSQMCreateStringStreamEntry@@YGXPAU_SHSQM_STREAM_ENTRY@@PBG@Z.c)
 *     ?SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x69A2B321 (-SHTraceSQMStream@@YGXPBU_EVENT_DESCRIPTOR@@KPAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 *     ??0CExecuteRunAppFilter@@QAE@PAPAX@Z @ 0x69CF47C1 (--0CExecuteRunAppFilter@@QAE@PAPAX@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UAGKXZ @ 0x69CF4950 (-Release@CExecuteRunAppFilter@@UAGKXZ.c)
 *     ?_ThunkICIX@@YGJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z @ 0x69CF499C (-_ThunkICIX@@YGJPAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z.c)
 */

HRESULT __fastcall _ShellExecuteRunApp(
        PCWSTR pszName,
        unsigned int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        void **a8)
{
  HRESULT v9; // edi
  CExecuteRunAppFilter *v10; // eax
  IUnknown **v11; // ebx
  UINT MenuDefaultItem; // eax
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // esi
  int v14; // eax
  const wchar_t *FileNameW; // eax
  size_t v17; // [esp-4h] [ebp-204h]
  size_t v18; // [esp-4h] [ebp-204h]
  IUnknown *v19; // [esp-4h] [ebp-204h]
  struct _SHSQM_STREAM_ENTRY *v20; // [esp+0h] [ebp-200h]
  unsigned int v21; // [esp+4h] [ebp-1FCh]
  unsigned int v22[17]; // [esp+10h] [ebp-1F0h] BYREF
  LPCWSTR pszPath; // [esp+54h] [ebp-1ACh]
  LPITEMIDLIST ppidl; // [esp+58h] [ebp-1A8h] BYREF
  HLOCAL hMem; // [esp+5Ch] [ebp-1A4h] BYREF
  SFGAOF psfgaoOut; // [esp+60h] [ebp-1A0h] BYREF
  IUnknown *punk; // [esp+64h] [ebp-19Ch] BYREF
  struct _EVENT_DESCRIPTOR v28; // [esp+68h] [ebp-198h] BYREF
  int v29; // [esp+ECh] [ebp-114h]
  BOOL v30; // [esp+F0h] [ebp-110h]
  int v31; // [esp+170h] [ebp-90h]
  int v32; // [esp+174h] [ebp-8Ch]

  pszPath = pszName;
  v9 = SHParseDisplayName(pszName, 0, &ppidl, 0x70C58008u, &psfgaoOut);
  if ( v9 >= 0 )
  {
    v9 = SHGetUIObjectFromFullPIDL(ppidl, 0, (int)&_GUID_000214e4_0000_0000_c000_000000000046, &punk);
    if ( v9 >= 0 )
    {
      psfgaoOut = (SFGAOF)CreatePopupMenu();
      if ( psfgaoOut )
      {
        hMem = 0;
        LODWORD(v17) = 64;
        memset(v22, 0, v17);
        v22[12] = 0;
        v22[2] = 0;
        v22[0] = 64;
        v22[1] = 17664;
        v22[6] = 1;
        v22[11] = a2;
        v9 = _ThunkICIX((int)v22, (CHAR **)&hMem);
        if ( v9 >= 0 )
        {
          v10 = (CExecuteRunAppFilter *)operator new(0x18u);
          if ( v10 )
            v11 = (IUnknown **)CExecuteRunAppFilter::CExecuteRunAppFilter(v10, a8);
          else
            v11 = 0;
          v19 = 0;
          if ( v11 )
          {
            IUnknown_Set(v11 + 3, 0);
            v19 = (IUnknown *)v11;
          }
          IUnknown_SetSite(punk, v19);
          v9 = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, SFGAOF, _DWORD, int, int, int))punk->__vftable[1].QueryInterface)(
                 punk->__vftable[1].QueryInterface,
                 punk,
                 psfgaoOut,
                 0,
                 1,
                 0x7FFF,
                 1);
          if ( v9 >= 0 )
          {
            MenuDefaultItem = GetMenuDefaultItem((HMENU)psfgaoOut, 0, 0);
            if ( MenuDefaultItem )
            {
              v22[3] = (unsigned __int16)(MenuDefaultItem - 1);
              AddRef = punk->__vftable[1].AddRef;
              v14 = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int *))AddRef)(
                      AddRef,
                      punk,
                      v22);
              LODWORD(v18) = 396;
              v9 = v14;
              memset(&v28, 0, v18);
              FileNameW = PathFindFileNameW(pszPath);
              SHTraceSQMCreateStringStreamEntry(&v28, FileNameW);
              v32 = 0;
              v30 = v9 == -2147024156;
              v29 = 1;
              v31 = 1;
              SHTraceSQMStream(
                1869,
                (const EVENT_DESCRIPTOR *)ShellTraceId_Explorer_StartupAppName_Info,
                (int)AddRef,
                &v28,
                3u,
                v20,
                v21);
            }
            else
            {
              v9 = -2147418113;
            }
          }
          IUnknown_SetSite(punk, 0);
          if ( v11 )
          {
            IUnknown_Set(v11 + 3, 0);
            CExecuteRunAppFilter::Release((CExecuteRunAppFilter *)v11);
          }
          if ( hMem )
            LocalFree(hMem);
        }
        DestroyMenu((HMENU)psfgaoOut);
      }
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))punk->Release)(punk->Release, punk);
    }
    CoTaskMemFree(ppidl);
  }
  return v9;
}
