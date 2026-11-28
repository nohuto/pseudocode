/*
 * XREFs of ?ResetWindowRegion@GamingOverlayExperienceManager@@UAGJXZ @ 0x10273C50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x1012AB59 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     ?GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UAGJPAH000@Z @ 0x1026E4F0 (-GetCurrentDisplayCoordinates@GamingOverlayExperienceManager@@UAGJPAH000@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x1027545B (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 */

int __userpurge GamingOverlayExperienceManager::ResetWindowRegion@<eax>(
        unsigned int a1@<edi>,
        GamingOverlayExperienceManager *this)
{
  HRGN v2; // esi
  int CurrentDisplayCoordinates; // edi
  int v4; // edx
  int v5; // edi
  int v6; // edx
  unsigned int v8; // [esp+0h] [ebp-4Ch]
  const char *v9; // [esp+4h] [ebp-48h]
  int v10; // [esp+8h] [ebp-44h]
  void (__stdcall *v11)(LPCRITICAL_SECTION); // [esp+10h] [ebp-3Ch] BYREF
  char *v12; // [esp+14h] [ebp-38h] BYREF
  char *v13; // [esp+18h] [ebp-34h]
  BOOL (__stdcall *v14)(HGDIOBJ); // [esp+1Ch] [ebp-30h] BYREF
  HRGN v15; // [esp+20h] [ebp-2Ch] BYREF
  int v16; // [esp+24h] [ebp-28h] BYREF
  int v17; // [esp+28h] [ebp-24h] BYREF
  int v18; // [esp+2Ch] [ebp-20h] BYREF
  int v19; // [esp+30h] [ebp-1Ch] BYREF
  HWND hWnd; // [esp+34h] [ebp-18h] BYREF
  int v21; // [esp+38h] [ebp-14h] BYREF
  HRGN hRgn; // [esp+3Ch] [ebp-10h]
  int v23; // [esp+48h] [ebp-4h]
  int retaddr; // [esp+50h] [ebp+4h]

  v13 = (char *)this + 80;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
  v2 = 0;
  if ( !*((_DWORD *)this + 9) )
  {
    CurrentDisplayCoordinates = -2147418113;
    v4 = 896;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)CurrentDisplayCoordinates,
      v8,
      v9,
      v10);
    goto LABEL_24;
  }
  v16 = 0;
  v18 = 0;
  v17 = 0;
  v19 = 0;
  CurrentDisplayCoordinates = GamingOverlayExperienceManager::GetCurrentDisplayCoordinates(
                                (const char *)this,
                                a1,
                                this,
                                &v16,
                                &v18,
                                &v17,
                                &v19);
  if ( CurrentDisplayCoordinates < 0 )
  {
    v4 = 900;
    goto LABEL_5;
  }
  v23 = -1;
  hRgn = CreateRectRgn(0, 0, v17 - v16, v19 - v18);
  if ( hRgn )
  {
    v5 = *((_DWORD *)this + 9);
    v21 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    CurrentDisplayCoordinates = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 16))(
                                  *(_DWORD *)(*(_DWORD *)v5 + 16),
                                  v5,
                                  &v21);
    if ( CurrentDisplayCoordinates >= 0 )
    {
      hWnd = 0;
      CurrentDisplayCoordinates = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v21 + 12))(
                                    *(_DWORD *)(*(_DWORD *)v21 + 12),
                                    v21,
                                    &hWnd);
      if ( CurrentDisplayCoordinates >= 0 )
      {
        if ( hWnd )
        {
          if ( SetWindowRgn(hWnd, hRgn, 1) )
          {
            hRgn = 0;
            CurrentDisplayCoordinates = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                                          (GamingOverlayExperienceManager *)((char *)this - 64),
                                          1);
            if ( CurrentDisplayCoordinates >= 0 )
            {
              CurrentDisplayCoordinates = 0;
              goto LABEL_20;
            }
            v6 = 923;
          }
          else
          {
            CurrentDisplayCoordinates = -2147467259;
            v6 = 918;
          }
        }
        else
        {
          CurrentDisplayCoordinates = -2147418113;
          v6 = 915;
        }
      }
      else
      {
        v6 = 914;
      }
    }
    else
    {
      v6 = 910;
    }
    wil::details::in1diag3::Return_Hr(
      v6,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)CurrentDisplayCoordinates,
      v8,
      v9,
      v10);
    v2 = hRgn;
LABEL_20:
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v21);
    goto LABEL_21;
  }
  CurrentDisplayCoordinates = -2147024882;
  wil::details::in1diag3::Return_Hr(
    906,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (void *)0x8007000E,
    v8,
    v9,
    v10);
  v2 = hRgn;
LABEL_21:
  v23 = 1;
  if ( v2 )
  {
    v15 = v2;
    v14 = DeleteObject;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v14, &v15);
  }
  v23 = -1;
LABEL_24:
  if ( v13 )
  {
    v12 = v13;
    v11 = LeaveCriticalSection;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v11, &v12);
  }
  return CurrentDisplayCoordinates;
}
