/*
 * XREFs of ?_SyncPositions@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804C3E74
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x1800357E0 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_SetRedraw@CListViewHost@@AEAAXH@Z @ 0x18005CADC (-_SetRedraw@CListViewHost@@AEAAXH@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLegacyViewState::_SyncPositions(HDPA *this, struct CListViewHost *a2)
{
  unsigned int v4; // r12d
  int v5; // eax
  __int64 v6; // rcx
  bool v7; // sf
  int v8; // eax
  int v9; // ecx
  unsigned int v10; // r13d
  LPARAM v11; // rdi
  int v12; // eax
  INT_PTR v13; // rdi
  __int64 v14; // rbp
  int *Ptr; // rax
  int *v16; // r14
  _WORD *v17; // r15
  int v18; // ecx
  int v19; // eax
  int v21; // [rsp+30h] [rbp-68h] BYREF
  LPARAM v22; // [rsp+38h] [rbp-60h]
  unsigned int v23; // [rsp+40h] [rbp-58h] BYREF
  __int64 v24; // [rsp+48h] [rbp-50h] BYREF
  _DWORD v25[2]; // [rsp+50h] [rbp-48h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)a2 + 258);
  if ( (v5 & 1) == 0 )
    goto LABEL_7;
  if ( (v5 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)a2 + 114);
    if ( !v6 || (v7 = (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 752LL))(v6, &v21) < 0, v8 = v21, v7) )
      v8 = 0;
    if ( v8 > 1 )
    {
LABEL_7:
      v24 = 0LL;
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 117))(
             *((_QWORD *)a2 + 117),
             &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
             &v24) >= 0 )
      {
        v9 = *this ? *(_DWORD *)*this : 0;
        if ( v9 > 0 )
        {
          v4 = 1;
          CListViewHost::_SetRedraw(a2, 0);
          v10 = SendMessageW(*((HWND *)a2 + 109), 0x1037u, 0LL, 0LL);
          v11 = v10;
          v22 = v10;
          SendMessageW(*((HWND *)a2 + 109), 0x1036u, 0LL, v10 & 0xFEF7FFFF);
          if ( *this )
            v12 = *(_DWORD *)*this;
          else
            v12 = 0;
          if ( v12 > 0 )
          {
            v13 = 0LL;
            v14 = (unsigned int)v12;
            do
            {
              Ptr = (int *)g_pfn_DPA_GetPtr(*this, v13);
              v16 = Ptr;
              if ( Ptr )
              {
                v17 = (_WORD *)((char *)Ptr + *((unsigned __int16 *)Ptr + 4) + 8);
                LOWORD(v21) = *v17;
                *v17 = 0;
                if ( (*(int (__fastcall **)(__int64, int *, _QWORD, unsigned int *))(*(_QWORD *)v24 + 56LL))(
                       v24,
                       Ptr + 2,
                       0LL,
                       &v23) >= 0 )
                {
                  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)a2 + 117) + 48LL))(
                    *((_QWORD *)a2 + 117),
                    (char *)a2 + 928);
                  v18 = v16[1];
                  v19 = *v16;
                  *((_DWORD *)a2 + 222) |= 1u;
                  v25[0] = v19;
                  v25[1] = v18;
                  (*(void (__fastcall **)(_QWORD, _QWORD, _DWORD *))(**((_QWORD **)a2 + 114) + 368LL))(
                    *((_QWORD *)a2 + 114),
                    v23,
                    v25);
                }
                *v17 = v21;
              }
              ++v13;
              --v14;
            }
            while ( v14 );
            v11 = v22;
          }
          if ( (v10 & 0x1080000) != 0 )
            SendMessageW(*((HWND *)a2 + 109), 0x1036u, 0LL, v11);
          CListViewHost::_SetRedraw(a2, 1);
        }
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v24);
    }
  }
  return v4;
}
