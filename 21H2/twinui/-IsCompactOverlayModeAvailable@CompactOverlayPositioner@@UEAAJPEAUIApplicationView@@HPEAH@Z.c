/*
 * XREFs of ?IsCompactOverlayModeAvailable@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@HPEAH@Z @ 0x180197540
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CompactOverlayPositioner::IsCompactOverlayModeAvailable(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        int a3,
        int *a4)
{
  int v8; // edi
  __int64 v9; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v13[6]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v15; // [rsp+60h] [rbp+8h] BYREF
  int v16; // [rsp+78h] [rbp+20h] BYREF

  v13[1] = -2LL;
  *a4 = 0;
  v8 = (*(__int64 (__fastcall **)(CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_QWORD *)this + 88LL))(
         this,
         a2,
         &v15);
  if ( v8 < 0 )
  {
    v9 = 272LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  if ( v15 && !*((_BYTE *)this + 112) )
  {
    if ( a3 )
      goto LABEL_10;
    v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 88LL))(a2, &v16);
    if ( v8 < 0 )
    {
      v9 = 284LL;
      goto LABEL_3;
    }
    if ( v16 )
    {
LABEL_10:
      v8 = (*(__int64 (__fastcall **)(CompactOverlayPositioner *, struct IApplicationView *, int *))(*(_QWORD *)this + 72LL))(
             this,
             a2,
             &v12);
      if ( v8 < 0 )
      {
        v9 = 290LL;
        goto LABEL_3;
      }
      if ( !v12 )
      {
        v13[0] = 0LL;
        if ( (*(int (__fastcall **)(struct IApplicationView *, _QWORD *))(*(_QWORD *)a2 + 264LL))(a2, v13) < 0
          || !(*(unsigned int (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v13[0] + 32LL))(v13[0], 5LL) )
        {
          *a4 = 1;
        }
        v11 = v13[0];
        if ( v13[0] )
        {
          v13[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
    }
  }
  return 0LL;
}
