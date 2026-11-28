/*
 * XREFs of ?WindowlessDraw@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagRECT@@H@Z @ 0x18001CC70
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180092BE0 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyControlBase::WindowlessDraw(COLORREF *this, HDC a2, const struct tagRECT *a3, int a4)
{
  COLORREF v8; // edx
  COLORREF v9; // edi
  void *v10; // rdx
  HGDIOBJ v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // ebp
  char *v16; // [rsp+20h] [rbp-78h]
  __int128 v17; // [rsp+30h] [rbp-68h] BYREF
  char v18; // [rsp+40h] [rbp-58h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
  {
    v16 = &v18;
    McGenEventWrite_EtwEventWriteTransfer(this, &Properties_BaseControl_WindowlessDraw_Start);
  }
  v8 = this[30];
  v9 = -1;
  if ( v8 != -1879048193 )
    v9 = SetTextColor(a2, v8);
  v10 = (void *)*((_QWORD *)this + 19);
  v11 = 0LL;
  if ( v10 )
    v11 = SelectObject(a2, v10);
  LODWORD(v16) = 0;
  v12 = *((_QWORD *)this - 9);
  v17 = (__int128)*a3;
  v14 = (*(__int64 (__fastcall **)(char *, HDC, __int128 *, _QWORD, char *))(v12 + 80))(
          (char *)this - 72,
          a2,
          &v17,
          a4 & 0xFFFFFFF9,
          v16);
  if ( v11 )
    SelectObject(a2, v11);
  if ( v9 != -1879048193 )
    SetTextColor(a2, v9);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v13, &Properties_BaseControl_WindowlessDraw_Stop);
  return v14;
}
