/*
 * XREFs of ??0CChangeNotify@@QEAA@PEAPEAUHWND__@@@Z @ 0x1800CD2D0
 * Callers:
 *     ?SCNInitialize@@YAXPEAPEAUHWND__@@@Z @ 0x1800CD218 (-SCNInitialize@@YAXPEAPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

CChangeNotify *__fastcall CChangeNotify::CChangeNotify(CChangeNotify *this, HWND *a2)
{
  CChangeNotify *result; // rax

  *((_QWORD *)this + 11) = 4LL;
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = &CChangeNotify::`vftable'{for `IChangeNotifySink'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 1) = &CChangeNotify::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CChangeNotify::`vftable'{for `INotificationDataProvider'};
  *((_QWORD *)this + 12) = 0LL;
  *((_BYTE *)this + 104) = 0;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_DWORD *)this + 40) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = &CRunningTime::`vftable';
  *((_QWORD *)this + 27) = &CRunningTime::`vftable';
  *((_QWORD *)this + 32) = &CRunningTime::`vftable';
  result = this;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 4) = a2;
  return result;
}
