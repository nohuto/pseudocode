/*
 * XREFs of ?_PositionSelectedItems@CDefView@@AEAAXHHH@Z @ 0x1802208F8
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1802211B8 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x1800F10D8 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CDefView::_PositionSelectedItems(CDefView *this, int a2, int a3, int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 *v10; // r8
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+38h] [rbp-48h]
  unsigned int v13; // [rsp+40h] [rbp-40h] BYREF
  __int64 v14; // [rsp+48h] [rbp-38h] BYREF
  __int64 v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  _DWORD v17[2]; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF

  v16 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, _QWORD, GUID *, __int64 *))(**((_QWORD **)this + 152) + 240LL))(
         *((_QWORD *)this + 152),
         1LL,
         0LL,
         &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v16) >= 0 )
  {
    v13 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v16 + 24LL))(v16, &v13);
    v15 = 0LL;
    v8 = 0;
    if ( v13 )
    {
      while ( 1 )
      {
        if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v16 + 32LL))(
               v16,
               v8,
               &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               &v15) )
        {
          goto LABEL_10;
        }
        v11 = v15;
        v12 = -1;
        v9 = *((_QWORD *)this + 152);
        if ( a4 )
          break;
        if ( (*(int (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v9 + 216LL))(v9, &v11, &v14) >= 0 )
        {
          LODWORD(v14) = a2 + v14;
          HIDWORD(v14) += a3;
          v18 = v14;
          v9 = *((_QWORD *)this + 152);
          v10 = &v18;
          goto LABEL_8;
        }
LABEL_9:
        Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v15);
        if ( ++v8 >= v13 )
          goto LABEL_10;
      }
      v17[0] = a2;
      v17[1] = a3;
      v10 = (__int64 *)v17;
LABEL_8:
      (*(void (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)v9 + 208LL))(v9, &v11, v10);
      goto LABEL_9;
    }
LABEL_10:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v15);
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v16);
}
