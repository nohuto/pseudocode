/*
 * XREFs of ?AddVisual@CDCompAbstractThumbnail@@MEAAJPEAUIDCompThumbnailChild@@_N0@Z @ 0x1800AC100
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIImmersiveMonitorInternal@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIImmersiveMonitorInternal@@@12@@Z @ 0x1801E876C (--$-4UIImmersiveMonitorInternal@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComPtr@U.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDCompAbstractThumbnail::AddVisual(
        CDCompAbstractThumbnail *this,
        struct IDCompThumbnailChild *a2,
        unsigned __int8 a3,
        struct IDCompThumbnailChild *a4)
{
  unsigned int v5; // edi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  __int64 v13; // rdx
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v16; // [rsp+68h] [rbp+10h] BYREF

  v14[1] = -2LL;
  v5 = a3;
  v14[0] = 0LL;
  v7 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, _QWORD *))(*(_QWORD *)a2 + 24LL))(a2, v14);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_8;
  }
  v16 = 0LL;
  if ( a4 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    v9 = (*(__int64 (__fastcall **)(struct IDCompThumbnailChild *, __int64 *))(*(_QWORD *)a4 + 24LL))(a4, &v16);
    v8 = v9;
    if ( v9 < 0 )
    {
      v13 = 179LL;
      goto LABEL_15;
    }
  }
  else if ( (_BYTE)v5 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=<IImmersiveMonitorInternal>(&v16, (char *)this + 144);
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 20) + 128LL))(
         *((_QWORD *)this + 20),
         v14[0],
         v5,
         v16);
  v8 = v9;
  if ( v9 >= 0 )
    goto LABEL_6;
  v13 = 187LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)v9);
LABEL_6:
  v10 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_8:
  v11 = (_QWORD *)v14[0];
  if ( v14[0] )
  {
    v14[0] = 0LL;
    (*(void (__fastcall **)(_QWORD *, _QWORD))(*v11 + 16LL))(v11, *v11);
  }
  return v8;
}
