/*
 * XREFs of _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0 @ 0x103C3120
 * Callers:
 *     _IsolationAwarePrivatenPgViNgRzlnPgpgk@4 @ 0x103C2FD5 (_IsolationAwarePrivatenPgViNgRzlnPgpgk@4.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     __SEH_prolog4_GS @ 0x10153D1C (__SEH_prolog4_GS.c)
 *     _IsolationAwareActivateActCtx@8 @ 0x103C2C74 (_IsolationAwareActivateActCtx@8.c)
 *     _IsolationAwareCreateActCtxW@4 @ 0x103C2CB7 (_IsolationAwareCreateActCtxW@4.c)
 *     _IsolationAwareDeactivateActCtx@8 @ 0x103C2DBA (_IsolationAwareDeactivateActCtx@8.c)
 *     _IsolationAwareFindActCtxSectionStringW@20 @ 0x103C2DFA (_IsolationAwareFindActCtxSectionStringW@20.c)
 *     _IsolationAwarePrivatezltRgCebPnQQeRff@12 @ 0x103C3051 (_IsolationAwarePrivatezltRgCebPnQQeRff@12.c)
 *     _IsolationAwareQueryActCtxW@28 @ 0x103C30CC (_IsolationAwareQueryActCtxW@28.c)
 *     _WinbaseIsolationAwarePrivatetRgzlnPgpgk@0 @ 0x103C3120 (_WinbaseIsolationAwarePrivatetRgzlnPgpgk@0.c)
 */

int __thiscall WinbaseIsolationAwarePrivatetRgzlnPgpgk(void *this)
{
  int v1; // esi
  int ActCtxW; // eax
  FARPROC v3; // edi
  DWORD ModuleFileNameW; // eax
  DWORD LastError; // eax
  int v6; // ecx
  int v7; // ecx
  int v9[8]; // [esp+10h] [ebp-280h] BYREF
  _DWORD v10[8]; // [esp+30h] [ebp-260h] BYREF
  int v11; // [esp+50h] [ebp-240h] BYREF
  int v12; // [esp+58h] [ebp-238h] BYREF
  HMODULE hModule; // [esp+5Ch] [ebp-234h] BYREF
  WCHAR Filename[268]; // [esp+60h] [ebp-230h] BYREF
  CPPEH_RECORD ms_exc; // [esp+278h] [ebp-18h]

  v1 = 0;
  v12 = 0;
  if ( IsolationAwarePrivateT_SqbjaYRiRY || WinbaseIsolationAwarePrivateT_UnPgpgk != -1 )
    return 1;
  if ( IsolationAwareQueryActCtxW((int)this, (int)this, (int)&v11, (int)this, (int)this) )
  {
    ActCtxW = v11;
    if ( v11 )
      goto LABEL_18;
    v3 = IsolationAwarePrivatezltRgCebPnQQeRff(
           &`WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY'::`2'::c,
           `WinbaseIsolationAwarePrivatetRgCebPnQQeRff_xReaRYQP_QYY'::`2'::m,
           "GetModuleHandleExW");
    if ( v3 )
    {
      if ( ((int (__thiscall *)(FARPROC, int, int *, HMODULE *))v3)(
             v3,
             6,
             &WinbaseIsolationAwarePrivateT_UnPgpgk,
             &hModule) )
      {
        ModuleFileNameW = GetModuleFileNameW(hModule, Filename, 0x105u);
        if ( ModuleFileNameW )
        {
          if ( ModuleFileNameW >= 0x105 )
          {
            SetLastError(0x6Fu);
            return v1;
          }
          v10[0] = 32;
          v10[1] = 136;
          v10[2] = Filename;
          v10[5] = 3;
          v10[7] = hModule;
          ActCtxW = IsolationAwareCreateActCtxW(v10);
          v11 = ActCtxW;
          if ( ActCtxW != -1 )
            goto LABEL_18;
          LastError = GetLastError();
          if ( LastError == 1812
            || LastError == 1813
            || LastError == 1815
            || LastError == 1814
            || LastError == 2
            || LastError == 3 )
          {
            ActCtxW = 0;
            v11 = 0;
LABEL_18:
            WinbaseIsolationAwarePrivateT_UnPgpgk = ActCtxW;
            if ( IsolationAwareActivateActCtx(ActCtxW, (int)&v12) )
            {
              ms_exc.registration.TryLevel = 0;
              v9[0] = 64;
              if ( IsolationAwareFindActCtxSectionStringW(v6, v6, (int)v9) )
                LoadLibraryW(L"Comctl32.dll");
              ms_exc.registration.TryLevel = -2;
              IsolationAwareDeactivateActCtx(v7, v12);
            }
            return 1;
          }
        }
      }
    }
  }
  return v1;
}
