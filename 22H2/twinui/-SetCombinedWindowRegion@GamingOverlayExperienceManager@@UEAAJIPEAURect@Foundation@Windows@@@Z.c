/*
 * XREFs of ?SetCombinedWindowRegion@GamingOverlayExperienceManager@@UEAAJIPEAURect@Foundation@Windows@@@Z @ 0x180249C40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z @ 0x1800B3C74 (-UpdateOverlayDisplayModeFullscreen@GamingOverlayExperienceManager@@AEAAJ_N@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801FB434 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GamingOverlayExperienceManager::SetCombinedWindowRegion(
        GamingOverlayExperienceManager *this,
        unsigned int a2,
        struct Windows::Foundation::Rect *a3)
{
  _RTL_CRITICAL_SECTION *v6; // r12
  unsigned int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rbx
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  HRGN RectRgn; // rax
  HRGN v15; // rbx
  __int64 v16; // r9
  __int64 v17; // rdx
  unsigned int v18; // esi
  __m128 v19; // xmm2
  float v20; // xmm1_4
  HRGN v21; // rax
  __int64 v22; // rdx
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+38h]
  HRGN hrgnDst; // [rsp+70h] [rbp+40h] BYREF
  __int64 v27; // [rsp+80h] [rbp+50h] BYREF
  HWND hWnd; // [rsp+88h] [rbp+58h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  if ( !a3 )
  {
    v7 = -2147467261;
    v8 = 853LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v7);
    goto LABEL_33;
  }
  v9 = *((_QWORD *)this + 9);
  if ( !v9 )
  {
    v7 = -2147418113;
    v8 = 854LL;
    goto LABEL_5;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
  v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 32LL))(v9, &v27);
  v7 = v10;
  if ( v10 >= 0 )
  {
    hWnd = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v27 + 24LL))(v27, &hWnd);
    v7 = v13;
    if ( v13 < 0 )
    {
      v11 = (unsigned int)v13;
      v12 = 862LL;
      goto LABEL_12;
    }
    if ( !hWnd )
    {
      v7 = -2147418113;
      v11 = 2147549183LL;
      v12 = 863LL;
      goto LABEL_12;
    }
    hrgnDst = 0LL;
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
      (void **)&hrgnDst,
      RectRgn);
    v15 = hrgnDst;
    if ( hrgnDst )
    {
      v18 = 0;
      if ( a2 )
      {
        while ( 1 )
        {
          v19 = (__m128)_mm_loadu_si128((const __m128i *)a3);
          hrgnDst = 0LL;
          v20 = _mm_shuffle_ps(v19, v19, 85).m128_f32[0];
          v21 = CreateRectRgn(
                  (int)v19.m128_f32[0],
                  (int)v20,
                  (int)(float)(_mm_shuffle_ps(v19, v19, 170).m128_f32[0] + v19.m128_f32[0]),
                  (int)(float)(_mm_shuffle_ps(v19, v19, 255).m128_f32[0] + v20));
          wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
            (void **)&hrgnDst,
            v21);
          if ( !hrgnDst )
            break;
          if ( !CombineRgn(v15, v15, hrgnDst, 2) )
          {
            v7 = -2147467259;
            v22 = 879LL;
            goto LABEL_23;
          }
          DeleteObject(hrgnDst);
          ++v18;
          a3 = (struct Windows::Foundation::Rect *)((char *)a3 + 16);
          if ( v18 >= a2 )
            goto LABEL_19;
        }
        v7 = -2147024882;
        v22 = 875LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v22,
          (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
          (const char *)v7);
        if ( hrgnDst )
          DeleteObject(hrgnDst);
        goto LABEL_30;
      }
LABEL_19:
      if ( SetWindowRgn(hWnd, v15, 1) )
      {
        v15 = 0LL;
        updated = GamingOverlayExperienceManager::UpdateOverlayDisplayModeFullscreen(
                    (GamingOverlayExperienceManager *)((char *)this - 128),
                    0);
        v7 = updated;
        if ( updated >= 0 )
        {
          v7 = 0;
LABEL_30:
          if ( v15 )
            DeleteObject(v15);
          goto LABEL_32;
        }
        v16 = (unsigned int)updated;
        v17 = 887LL;
      }
      else
      {
        v7 = -2147467259;
        v16 = 2147500037LL;
        v17 = 882LL;
      }
    }
    else
    {
      v7 = -2147024882;
      v16 = 2147942414LL;
      v17 = 867LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
      (const char *)v16);
    goto LABEL_30;
  }
  v11 = (unsigned int)v10;
  v12 = 858LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    (const char *)v11);
LABEL_32:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v27);
LABEL_33:
  if ( v6 )
    LeaveCriticalSection(v6);
  return v7;
}
