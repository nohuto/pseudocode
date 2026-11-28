/*
 * XREFs of ?IsUnoccluded@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIObjectArray@@0PEA_N@Z @ 0x1803A6160
 * Callers:
 *     ?_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z @ 0x1800A3340 (-_EnumSnappedWindows@CSnappedWindowModel@@AEAAJW4SnappedWindowOcclusionModel@@@Z.c)
 *     ?GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@PEAPEAU3@@Z @ 0x18039E6C0 (-GetOnscreenViewsForMonitor@CShellSnapComponent@@UEAAJPEAUIImmersiveMonitor@@PEAUIObjectArray@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180052198 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x18009B8D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z @ 0x1803A4978 (-ComputeOcclusionErrorThresholdForView@SnapLayoutHelpers@@YAHPEAUIApplicationView@@@Z.c)
 *     ?IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z @ 0x1803A5E44 (-IntersectsWithErrorThreshold@SnapLayoutHelpers@@YA_NAEBUCRect@Geometry@@0H@Z.c)
 */

__int64 __fastcall SnapLayoutHelpers::IsUnoccluded(
        struct IUnknown *this,
        struct IApplicationView *a2,
        struct IUnknown *a3,
        struct IApplicationView *a4)
{
  IUnknown_vtbl *v5; // rax
  int v9; // ebx
  __int64 v10; // rdx
  bool v12; // bl
  unsigned int i; // edi
  bool v14; // zf
  int v15; // eax
  unsigned int v16; // esi
  int v17; // eax
  __int64 v18; // rdx
  struct IApplicationView *v19; // rdx
  unsigned int v20; // eax
  struct IUnknown *v21; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+38h] [rbp-40h] BYREF
  int v23; // [rsp+3Ch] [rbp-3Ch] BYREF
  RECT rcSrc1; // [rsp+40h] [rbp-38h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  *(_BYTE *)a4 = 0;
  v5 = this->__vftable;
  rcSrc2 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IUnknown *, RECT *))v5[5].AddRef)(this, &rcSrc2);
  if ( v9 < 0 )
  {
    v10 = 127LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v9 = (*(__int64 (__fastcall **)(struct IApplicationView *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v22);
  if ( v9 < 0 )
  {
    v10 = 131LL;
    goto LABEL_3;
  }
  v12 = 0;
  for ( i = 0; i < v22; ++i )
  {
    v14 = !v12;
    if ( v12 )
      goto LABEL_23;
    v21 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v15 = (*(__int64 (__fastcall **)(struct IApplicationView *, _QWORD, GUID *, struct IUnknown **))(*(_QWORD *)a2 + 32LL))(
            a2,
            i,
            &GUID_372e1d3b_38d3_42e4_a15b_8ab2b178f513,
            &v21);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      return v16;
    }
    if ( (unsigned int)SHIsSameObject(v21, this) )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      break;
    }
    if ( !(unsigned int)SHIsSameObject(v21, a3) )
    {
      rcSrc1 = 0LL;
      v17 = ((__int64 (__fastcall *)(struct IUnknown *, RECT *))v21->__vftable[5].AddRef)(v21, &rcSrc1);
      if ( v17 >= 0 )
      {
        v17 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v21->__vftable[3].Release)(v21, &v23);
        if ( v17 >= 0 )
        {
          v12 = 0;
          if ( v23 )
          {
            if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&rcSrc1) )
            {
              v20 = SnapLayoutHelpers::ComputeOcclusionErrorThresholdForView((SnapLayoutHelpers *)v21, v19);
              if ( SnapLayoutHelpers::IntersectsWithErrorThreshold(
                     &rcSrc1,
                     &rcSrc2,
                     (const struct Geometry::CRect *)v20) )
              {
                v12 = 1;
              }
            }
          }
          goto LABEL_21;
        }
        v18 = 152LL;
      }
      else
      {
        v18 = 151LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v18,
        (__int64)"shell\\twinui\\snapcomponent\\lib\\snaplayouthelpers.cpp",
        (const char *)(unsigned int)v17);
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  v14 = !v12;
LABEL_23:
  *(_BYTE *)a4 = v14;
  return 0LL;
}
