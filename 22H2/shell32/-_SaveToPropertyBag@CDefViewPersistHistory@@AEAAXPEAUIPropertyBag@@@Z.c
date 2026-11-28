/*
 * XREFs of ?_SaveToPropertyBag@CDefViewPersistHistory@@AEAAXPEAUIPropertyBag@@@Z @ 0x1800DA478
 * Callers:
 *     ?SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z @ 0x1800DA3A0 (-SaveHistory@CDefViewPersistHistory@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ILSaveToStream @ 0x180295EC0 (ILSaveToStream.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CDefViewPersistHistory::_SaveToPropertyBag(CDefViewPersistHistory *this, struct IPropertyBag *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // r9
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  IStream *v8; // rbx
  const ITEMIDLIST *v9; // rax
  int v10; // [rsp+30h] [rbp-40h] BYREF
  __int64 v11; // [rsp+38h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  ULARGE_INTEGER pui; // [rsp+58h] [rbp-18h] BYREF

  v3 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
  v4 = 0LL;
  v14 = 0LL;
  if ( v3 )
  {
    v5 = (**v3)(v3, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &v14);
    v4 = v14;
  }
  else
  {
    v5 = -2147467259;
  }
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v4 + 64LL))(
           v4,
           1LL,
           &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
           &v11) >= 0 )
    {
      v13 = 0LL;
      v6 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v11)(
             v11,
             &GUID_d4c5a1a7_e152_4a59_b3f6_0190a5a6d385,
             &v13);
      v7 = v13;
      if ( v6 < 0 )
        v7 = v11;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v10) >= 0 && v10 == 1 )
      {
        v8 = SHCreateMemStream(0LL, 0);
        if ( v8 )
        {
          v12 = 0LL;
          if ( (*(int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 0LL,
                 &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
                 &v12) >= 0 )
          {
            v9 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
            if ( ILSaveToStream(v8, v9) >= 0 )
            {
              IStream_Reset(v8);
              if ( IStream_Size(v8, &pui) >= 0 )
              {
                if ( pui.QuadPart )
                  PSPropertyBag_WriteStream(a2, L"Selection", v8);
              }
            }
          }
          ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v12);
        }
      }
      if ( v13 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
}
