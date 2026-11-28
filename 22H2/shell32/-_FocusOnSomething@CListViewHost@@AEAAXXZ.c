/*
 * XREFs of ?_FocusOnSomething@CListViewHost@@AEAAXXZ @ 0x1800616D0
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x18005DDCC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 *     ?Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z @ 0x18044F1D0 (-Select@CListViewHost@@UEAAJW4tagLC_SELECTION_MODE@@@Z.c)
 * Callees:
 *     IListView_GetItemCount @ 0x18005CE64 (IListView_GetItemCount.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_FocusOnSomething(CListViewHost *this)
{
  __int64 v2; // [rsp+30h] [rbp-30h] BYREF
  __int64 v3; // [rsp+38h] [rbp-28h] BYREF
  int v4; // [rsp+40h] [rbp-20h] BYREF
  int v5; // [rsp+44h] [rbp-1Ch] BYREF
  _BYTE v6[8]; // [rsp+48h] [rbp-18h] BYREF

  if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 114))(
         *((_QWORD *)this + 114),
         &GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v2) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 32LL))(v2, &v4);
    if ( v4 == -1 )
    {
      v3 = -1LL;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 114) + 328LL))(
        *((_QWORD *)this + 114),
        -1LL,
        1LL,
        &v3);
      if ( (_DWORD)v3 == -1
        && ((*((_DWORD *)this + 222) & 0x200) == 0
         || (*(int (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 114) + 880LL))(*((_QWORD *)this + 114), v6) < 0) )
      {
        if ( (int)IListView_GetItemCount(*((_QWORD *)this + 114)) > 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**((_QWORD **)this + 114) + 328LL))(
                 *((_QWORD *)this + 114),
                 v3,
                 80LL,
                 &v3) >= 0 )
            (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int))(**((_QWORD **)this + 114) + 160LL))(
              *((_QWORD *)this + 114),
              (unsigned int)v3,
              HIDWORD(v3),
              1LL,
              1);
        }
        else
        {
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v2 + 24LL))(v2, &v5);
          if ( v5 )
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 40LL))(v2, 0LL);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
