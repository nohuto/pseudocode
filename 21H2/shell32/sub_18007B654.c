/*
 * XREFs of sub_18007B654 @ 0x18007B654
 * Callers:
 *     ResultCallBack @ 0x18007B7C0 (ResultCallBack.c)
 *     SHChangeNotifyRegister @ 0x18009A0F0 (SHChangeNotifyRegister.c)
 *     sub_18009A370 @ 0x18009A370 (sub_18009A370.c)
 * Callees:
 *     sub_18007BD38 @ 0x18007BD38 (sub_18007BD38.c)
 *     sub_1800C5110 @ 0x1800C5110 (sub_1800C5110.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18007B654(_QWORD *lpMem)
{
  HWND v2; // rcx
  DWORD *v3; // rax
  void *v4; // rcx

  v2 = (HWND)lpMem[4];
  if ( v2 )
  {
    DestroyWindow(v2);
    lpMem[4] = 0LL;
  }
  sub_18007BD38(lpMem);
  v3 = (DWORD *)Global_WindowsStorage_tlsChangeClientProxy();
  TlsSetValue(*v3, 0LL);
  v4 = (void *)lpMem[1];
  if ( v4 )
  {
    sub_1800C5110(v4);
    lpMem[1] = 0LL;
  }
  sub_18011498C(lpMem);
  return lpMem;
}
