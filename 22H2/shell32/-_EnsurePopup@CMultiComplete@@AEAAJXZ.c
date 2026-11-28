/*
 * XREFs of ?_EnsurePopup@CMultiComplete@@AEAAJXZ @ 0x18049EE50
 * Callers:
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x18049E930 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x18049F6AC (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18002DE04 (ShellConstructMessageStringW.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180223D64 (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ @ 0x18049EC14 (-_AddResultsToPopup@CMultiComplete@@AEAAJXZ.c)
 *     ?CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z @ 0x18052F6D4 (-CalcDropDownRect@@YAHPEBUtagRECT@@W4DROPDOWNSIDE@@W4DROPDOWNALIGN@@KPEAU1@@Z.c)
 */

__int64 __fastcall CMultiComplete::_EnsurePopup(CMultiComplete *this)
{
  _QWORD *v1; // r15
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // r8
  void *v7; // rdi
  __int64 v8; // r10
  __int64 v9; // rdx
  __int64 v11; // [rsp+40h] [rbp-49h]
  __m128i si128; // [rsp+50h] [rbp-39h]
  _BYTE v13[8]; // [rsp+60h] [rbp-29h] BYREF
  int v14; // [rsp+68h] [rbp-21h]
  void *v15; // [rsp+78h] [rbp-11h]
  int v16; // [rsp+98h] [rbp+Fh]
  tagRECT Rect; // [rsp+A0h] [rbp+17h] BYREF

  *((_DWORD *)this + 18) = 0;
  v1 = (_QWORD *)((char *)this + 56);
  v3 = *((_QWORD *)this + 7);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 8) )
    {
      LODWORD(v5) = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
      if ( !(_DWORD)v5 )
      {
        v5 = (unsigned int)CMultiComplete::_AddResultsToPopup(this);
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v5);
      }
    }
    else
    {
      GetWindowRect(*((HWND *)this + 5), &Rect);
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      CalcDropDownRect(&Rect);
      LODWORD(v5) = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 24LL))(*((_QWORD *)this + 7));
      if ( !(_DWORD)v5 )
      {
        LODWORD(v5) = SHExtCoCreateFromRegKey(
                        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                        L"ListViewPopupControl",
                        &GUID_358b0897_ff98_48e7_9ca7_0f1d980bfb56,
                        (void **)this + 8);
        if ( (int)v5 >= 0 )
        {
          LODWORD(v11) = si128.m128i_i32[2] - si128.m128i_i32[0];
          HIDWORD(v11) = si128.m128i_i32[3] - si128.m128i_i32[1];
          v7 = (void *)ShellConstructMessageStringW((__int64)g_hinst, 34144LL, *((_QWORD *)this + 10));
          memset_0(v13, 0, 0x40uLL);
          v8 = *((_QWORD *)this + 8);
          v9 = *((_QWORD *)this + 5);
          v14 = 2;
          v15 = v7;
          v16 = 118;
          v5 = (*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *, __int64, __int64, _QWORD, unsigned __int64))(*(_QWORD *)v8 + 24LL))(
                 v8,
                 v9,
                 v13,
                 si128.m128i_i64[0],
                 v11,
                 *((_QWORD *)this + 10),
                 ((unsigned __int64)this + 8) & -(__int64)(this != 0LL));
          (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v1 + 32LL))(*v1, v5);
          LocalFree(v7);
        }
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &Properties_MultiComplete_Populate_Stop,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)&Rect);
  }
  else
  {
    LODWORD(v5) = -2147467259;
  }
  return (unsigned int)v5;
}
