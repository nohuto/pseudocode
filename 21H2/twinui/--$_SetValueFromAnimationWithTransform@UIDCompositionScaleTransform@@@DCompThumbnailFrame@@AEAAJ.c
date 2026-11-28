/*
 * XREFs of ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1801EED58
 * Callers:
 *     ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801EF028 (-_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18013E0C0 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@$$QEAPEAUIDCompositionAnimation@@AEAM1@Z @ 0x1801EECDC (--$Make@VCDCompositionVariableTransformer@@PEAUIDCompositionAnimation@@AEAMAEAM@Details@WRL@Micr.c)
 */

// Hidden C++ exception states: #wind=2
__int64 DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(__int64, struct IDCompositionAnimation *),
        __int64 a4,
        int a5,
        ...)
{
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-40h] BYREF
  struct IDCompositionAnimation *v20[2]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v21; // [rsp+38h] [rbp-28h] BYREF
  __int128 *v22; // [rsp+48h] [rbp-18h]
  char v23; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IDCompositionAnimation *v25; // [rsp+90h] [rbp+30h] BYREF
  __int64 v26; // [rsp+B8h] [rbp+58h] BYREF
  va_list va; // [rsp+B8h] [rbp+58h]
  va_list va1; // [rsp+C0h] [rbp+60h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v26 = va_arg(va1, _QWORD);
  v20[1] = (struct IDCompositionAnimation *)-2LL;
  v25 = 0LL;
  v21 = 0LL;
  v22 = &v21;
  v23 = 1;
  v9 = *(_QWORD *)(a1 + 48);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  v10 = (*(__int64 (__fastcall **)(__int64, struct IDCompositionAnimation **))(*(_QWORD *)v9 + 184LL))(v9, &v25);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 231LL;
LABEL_13:
    v17 = (unsigned int)v10;
    goto LABEL_14;
  }
  v10 = (*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 48) + 184LL))(
          *(_QWORD *)(a1 + 48),
          (char *)&v21 + 8 * (1 - a5));
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 232LL;
    goto LABEL_13;
  }
  v20[0] = v25;
  v13 = Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation *,float &,float &>(
          &v19,
          v20,
          (float *)va,
          (float *)va1);
  v14 = *v13;
  *v13 = 0LL;
  v15 = a5;
  *((_QWORD *)&v21 + a5) = v14;
  v16 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    v14 = *((_QWORD *)&v21 + v15);
  }
  if ( !v14 )
  {
    v11 = -2147024882;
    v17 = 2147942414LL;
    v12 = 235LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnailframe.cpp",
      (const char *)v17);
    goto LABEL_15;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)a4 + 56LL))(a4, &v21, 2LL);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 237LL;
    goto LABEL_13;
  }
  v10 = a3(a2, v25);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 239LL;
    goto LABEL_13;
  }
LABEL_15:
  SafeRelease<IShellItemArray>((__int64 *)&v21);
  SafeRelease<IShellItemArray>((__int64 *)&v21 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
  return v11;
}
