/*
 * XREFs of ?SetCombinedWindowRegion@GamingOverlayExperienceManager@@UAGJIPAURect@Foundation@Windows@@@Z @ 0x102743A0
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
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z @ 0x1027545B (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AAEJ_N@Z.c)
 */

int __stdcall GamingOverlayExperienceManager::SetCombinedWindowRegion(
        GamingOverlayExperienceManager *this,
        unsigned int a2,
        struct Windows::Foundation::Rect *a3)
{
  char *v3; // esi
  int updated; // edi
  int v5; // edx
  int v6; // edi
  HRGN v7; // esi
  int v8; // edx
  HRGN RectRgn; // ebx
  int v10; // edx
  float *v11; // eax
  HRGN v12; // eax
  HRGN v13; // esi
  int v14; // edx
  unsigned int v16; // [esp+0h] [ebp-5Ch]
  const char *v17; // [esp+4h] [ebp-58h]
  int v18; // [esp+8h] [ebp-54h]
  float v19; // [esp+10h] [ebp-4Ch]
  float v20; // [esp+14h] [ebp-48h]
  float v21; // [esp+18h] [ebp-44h]
  float v22; // [esp+1Ch] [ebp-40h]
  void (__stdcall *v23)(LPCRITICAL_SECTION); // [esp+20h] [ebp-3Ch] BYREF
  char *v24; // [esp+24h] [ebp-38h] BYREF
  char *v25; // [esp+28h] [ebp-34h]
  BOOL (__stdcall *v26)(HGDIOBJ); // [esp+2Ch] [ebp-30h] BYREF
  HRGN v27; // [esp+30h] [ebp-2Ch] BYREF
  BOOL (__stdcall *v28)(HGDIOBJ); // [esp+34h] [ebp-28h] BYREF
  BOOL (__stdcall *v29)(HGDIOBJ); // [esp+38h] [ebp-24h] BYREF
  HRGN v30; // [esp+3Ch] [ebp-20h] BYREF
  unsigned int v31; // [esp+40h] [ebp-1Ch] BYREF
  HRGN v32; // [esp+44h] [ebp-18h]
  HWND hWnd; // [esp+48h] [ebp-14h] BYREF
  int v34[3]; // [esp+4Ch] [ebp-10h] BYREF
  int v35; // [esp+58h] [ebp-4h]
  int retaddr; // [esp+60h] [ebp+4h]

  v3 = (char *)this + 80;
  v25 = (char *)this + 80;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 80));
  if ( !a3 )
  {
    updated = -2147467261;
    v5 = 853;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      v5,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)updated,
      v16,
      v17,
      v18);
    goto LABEL_37;
  }
  v6 = *((_DWORD *)this + 9);
  if ( !v6 )
  {
    updated = -2147418113;
    v5 = 854;
    goto LABEL_5;
  }
  v7 = 0;
  v34[0] = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v34);
  updated = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v6 + 16))(*(_DWORD *)(*(_DWORD *)v6 + 16), v6, v34);
  if ( updated >= 0 )
  {
    hWnd = 0;
    updated = (*(int (__thiscall **)(_DWORD, int, HWND *))(*(_DWORD *)v34[0] + 12))(
                *(_DWORD *)(*(_DWORD *)v34[0] + 12),
                v34[0],
                &hWnd);
    if ( updated < 0 )
    {
      v8 = 862;
      goto LABEL_12;
    }
    if ( !hWnd )
    {
      updated = -2147418113;
      v8 = 863;
      goto LABEL_12;
    }
    v35 = -1;
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    v32 = RectRgn;
    if ( RectRgn )
    {
      v31 = 0;
      if ( a2 )
      {
        v11 = (float *)a3;
        while ( 1 )
        {
          v19 = *v11;
          v20 = v11[1];
          v21 = v11[2];
          v22 = v11[3];
          v35 = -1;
          v12 = CreateRectRgn((int)v19, (int)v20, (int)(v21 + v19), (int)(v22 + v20));
          v13 = v12;
          if ( !v12 )
            break;
          if ( !CombineRgn(RectRgn, RectRgn, v12, 2) )
          {
            updated = -2147467259;
            v14 = 879;
            goto LABEL_25;
          }
          v35 = 3;
          v30 = v13;
          v29 = DeleteObject;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v29, &v30);
          v35 = -1;
          v11 = (float *)((char *)a3 + 16);
          ++v31;
          a3 = (struct Windows::Foundation::Rect *)((char *)a3 + 16);
          if ( v31 >= a2 )
          {
            v7 = 0;
            goto LABEL_21;
          }
        }
        updated = -2147024882;
        v14 = 875;
LABEL_25:
        wil::details::in1diag3::Return_Hr(
          v14,
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (void *)updated,
          v16,
          v17,
          v18);
        v35 = 2;
        if ( v13 )
        {
          v31 = (unsigned int)v13;
          v28 = DeleteObject;
          wistd::invoke<int (__stdcall *)(void *),void * &>(&v28, &v31);
        }
        v35 = -1;
        goto LABEL_31;
      }
LABEL_21:
      if ( SetWindowRgn(hWnd, RectRgn, 1) )
      {
        v32 = 0;
        updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                    (GamingOverlayExperienceManager *)((char *)this - 64),
                    0);
        if ( updated >= 0 )
        {
          updated = 0;
          goto LABEL_33;
        }
        v10 = 887;
      }
      else
      {
        updated = -2147467259;
        v10 = 882;
      }
    }
    else
    {
      updated = -2147024882;
      v10 = 867;
    }
    wil::details::in1diag3::Return_Hr(
      v10,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (void *)updated,
      v16,
      v17,
      v18);
LABEL_31:
    v7 = v32;
LABEL_33:
    v35 = 4;
    if ( v7 )
    {
      v27 = v7;
      v26 = DeleteObject;
      wistd::invoke<int (__stdcall *)(void *),void * &>(&v26, &v27);
    }
    v35 = -1;
    goto LABEL_36;
  }
  v8 = 858;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    v8,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (void *)updated,
    v16,
    v17,
    v18);
LABEL_36:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v34);
  v3 = v25;
LABEL_37:
  if ( v3 )
  {
    v23 = LeaveCriticalSection;
    v24 = v3;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v23, &v24);
  }
  return updated;
}
