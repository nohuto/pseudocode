/*
 * XREFs of ?_IsEdgeCompletelyOccluded@CShellSnapComponent@@AEAA_NAEBUCRect@Geometry@@PEAUISnappedWindow@@1@Z @ 0x18039E114
 * Callers:
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800A4150 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180051DF8 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180068F40 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800905B4 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x18009B5C0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x1800A3FC8 (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x1800A4068 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 *     ??0?$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x1800A40D8 (--0-$ObjectArrayAdapterImpl@UIImmersiveMonitor@@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@d.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180194CB0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CShellSnapComponent::_IsEdgeCompletelyOccluded(
        CShellSnapComponent *this,
        const RECT *a2,
        struct ISnappedWindow *a3,
        struct ISnappedWindow *a4)
{
  char v7; // si
  __int64 v8; // rbx
  int v9; // eax
  HRGN RectRgnIndirect; // rdi
  char v11; // r14
  char v12; // r15
  struct IUnknown *v13; // rbx
  int v14; // eax
  wil::details::in1diag3 *v15; // rcx
  __int64 v16; // rdx
  HRGN v17; // rax
  HRGN v18; // rbx
  struct IUnknown *v20; // [rsp+20h] [rbp-69h] BYREF
  __int64 v21; // [rsp+28h] [rbp-61h] BYREF
  int v22; // [rsp+30h] [rbp-59h] BYREF
  struct IUnknown *v23; // [rsp+38h] [rbp-51h] BYREF
  struct IUnknown *v24; // [rsp+40h] [rbp-49h] BYREF
  __int64 v25; // [rsp+48h] [rbp-41h] BYREF
  struct IUnknown *v26[2]; // [rsp+50h] [rbp-39h] BYREF
  __int64 v27[2]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v28; // [rsp+70h] [rbp-19h] BYREF
  __int64 v29[3]; // [rsp+78h] [rbp-11h] BYREF
  RECT rect; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v29[2] = -2LL;
  v7 = 0;
  v21 = 0LL;
  v8 = *((_QWORD *)this + 17);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v21);
  v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL))(v8, &v21);
  if ( v9 >= 0 )
  {
    RectRgnIndirect = CreateRectRgnIndirect(a2);
    if ( !RectRgnIndirect )
      goto LABEL_27;
    (*(void (__fastcall **)(struct ISnappedWindow *, struct IUnknown **))(*(_QWORD *)a3 + 112LL))(a3, &v24);
    (*(void (__fastcall **)(struct ISnappedWindow *, struct IUnknown **))(*(_QWORD *)a4 + 112LL))(a4, &v23);
    v11 = 0;
    v12 = 0;
    details::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>::ObjectArrayAdapterImpl<IImmersiveMonitor,Microsoft::WRL::ComPtr<IImmersiveMonitor>>(
      (__int64)v27,
      v21);
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(
      v27,
      (unsigned int *)&v25);
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(v27, &v28);
    while ( 1 )
    {
      if ( (_DWORD)v25 == v28 && v26[1] == (struct IUnknown *)v29[1] )
      {
LABEL_26:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v29);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v27);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
        DeleteObject(RectRgnIndirect);
        goto LABEL_27;
      }
      v13 = v26[0];
      v20 = v26[0];
      Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((__int64 *)&v20);
      if ( !(unsigned int)SHIsSameObject(v13, v24) )
        break;
      v11 = 1;
LABEL_22:
      if ( v12 )
        goto LABEL_25;
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      LODWORD(v25) = v25 + 1;
      details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v25);
    }
    if ( (unsigned int)SHIsSameObject(v13, v23) )
    {
      v12 = 1;
      goto LABEL_21;
    }
    rect = 0LL;
    v14 = ((__int64 (__fastcall *)(struct IUnknown *, RECT *))v13->__vftable[5].AddRef)(v13, &rect);
    v15 = retaddr;
    if ( v14 >= 0 )
    {
      v14 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v13->__vftable[3].Release)(v13, &v22);
      v15 = retaddr;
      if ( v14 >= 0 )
      {
        if ( v22 )
        {
          if ( !Geometry::CRect::IsEmpty((Geometry::CRect *)&rect) )
          {
            v17 = CreateRectRgnIndirect(&rect);
            v18 = v17;
            if ( v17 )
            {
              if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, v17, 4) == 1 )
              {
                v7 = 1;
                DeleteObject(v18);
LABEL_25:
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
                goto LABEL_26;
              }
              DeleteObject(v18);
            }
          }
        }
LABEL_21:
        if ( !v11 )
          goto LABEL_23;
        goto LABEL_22;
      }
      v16 = 802LL;
    }
    else
    {
      v16 = 801LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v15,
      (void *)v16,
      (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_21;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x307,
    (__int64)"shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    (const char *)(unsigned int)v9);
LABEL_27:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v21);
  return v7;
}
