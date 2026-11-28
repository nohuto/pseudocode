/*
 * XREFs of sub_180021694 @ 0x180021694
 * Callers:
 *     sub_18001CA40 @ 0x18001CA40 (sub_18001CA40.c)
 *     sub_180020D50 @ 0x180020D50 (sub_180020D50.c)
 *     sub_180021660 @ 0x180021660 (sub_180021660.c)
 *     sub_18002FB60 @ 0x18002FB60 (sub_18002FB60.c)
 *     sub_180434400 @ 0x180434400 (sub_180434400.c)
 *     sub_180434440 @ 0x180434440 (sub_180434440.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_180006170 @ 0x180006170 (sub_180006170.c)
 *     sub_1800593E8 @ 0x1800593E8 (sub_1800593E8.c)
 *     sub_1800EF030 @ 0x1800EF030 (sub_1800EF030.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180434A50 @ 0x180434A50 (sub_180434A50.c)
 *     sub_180434E44 @ 0x180434E44 (sub_180434E44.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_180021694(__int64 a1, int a2)
{
  BOOL v4; // edi
  HWND v5; // rax
  HRESULT v6; // eax
  BOOL v7; // ecx
  __int64 v8; // rcx
  _DWORD v9[2]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v10; // [rsp+38h] [rbp-48h]
  void *v11; // [rsp+40h] [rbp-40h]
  __int64 v12; // [rsp+48h] [rbp-38h]
  BOOL v13; // [rsp+50h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-28h] BYREF
  BOOL value; // [rsp+60h] [rbp-20h] BYREF
  __int64 v16; // [rsp+68h] [rbp-18h] BYREF
  void *v17; // [rsp+70h] [rbp-10h] BYREF

  if ( *(_QWORD *)(a1 + 320) && !(unsigned int)SHCORE_190(&qword_1806254D0) && !*(_DWORD *)(a1 + 336) )
  {
    *(_DWORD *)(a1 + 336) = 1;
    v4 = 0;
    ppvOut = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 344), &stru_18061FB98, &stru_180620988, &ppvOut) < 0 )
      goto LABEL_17;
    if ( !a2 && PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"ReadingPaneSizer_Visible", &value) >= 0 && !value )
    {
      v5 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 360LL))(a1);
      ShowWindow(v5, 0);
    }
    v17 = 0LL;
    if ( IUnknown_QueryService(*(IUnknown **)(a1 + 344), &CLSID_IFolderView, &stru_1806222B0, &v17) >= 0 )
    {
      v16 = 0LL;
      if ( (*(int (__fastcall **)(void *, __int64, const IID *, __int64 *))(*(_QWORD *)v17 + 64LL))(
             v17,
             1LL,
             &stru_18061F048,
             &v16) >= 0 )
      {
        v8 = *(_QWORD *)(a1 + 360);
        if ( v8 )
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, 0LL);
          sub_1800593E8(a1 + 360, 0LL);
        }
        sub_1800EF030(*(_QWORD *)(a1 + 344), &v13);
        v9[0] = v13;
        v9[1] = a2;
        v10 = a1;
        v11 = ppvOut;
        v12 = v16;
        v4 = (int)sub_180434A50(a1, v9) >= 0;
      }
      else
      {
        v6 = PSPropertyBag_ReadBOOL((IPropertyBag *)ppvOut, L"PreviewHandlerRunning", &v13);
        v7 = v13;
        if ( v6 < 0 )
          v7 = 0;
        if ( v7 )
          sub_180434E44(a1, ppvOut);
      }
      sub_180006170(&v16);
    }
    sub_1800056F0((__int64 *)&v17);
    if ( !v4 )
LABEL_17:
      *(_DWORD *)(a1 + 336) = 0;
    sub_1800056F0((__int64 *)&ppvOut);
  }
}
