/*
 * XREFs of ?GetFutureFileTime@@YGJKPAU_FILETIME@@@Z @ 0x10318687
 * Callers:
 *     ??0CPickerClosingOperation@@QAE@PAX@Z @ 0x103175F3 (--0CPickerClosingOperation@@QAE@PAX@Z.c)
 *     ?HandleErrorOrCrash@CRunningShareUI@@UAGJABURUNNING_SHARE_INFO@@@Z @ 0x1036B590 (-HandleErrorOrCrash@CRunningShareUI@@UAGJABURUNNING_SHARE_INFO@@@Z.c)
 * Callees:
 *     ?ULongLongAdd@@YGJ_K0PA_K@Z @ 0x103197A5 (-ULongLongAdd@@YGJ_K0PA_K@Z.c)
 *     ?ULongLongMult@@YGJ_K0PA_K@Z @ 0x103197DF (-ULongLongMult@@YGJ_K0PA_K@Z.c)
 */

int __fastcall GetFutureFileTime(unsigned int a1, _FILETIME *a2)
{
  int v3; // ecx
  unsigned __int64 *v5; // [esp+0h] [ebp-1Ch]
  unsigned __int64 *v6; // [esp+0h] [ebp-1Ch]
  unsigned __int64 v7; // [esp+4h] [ebp-18h]
  _FILETIME SystemTimeAsFileTime; // [esp+Ch] [ebp-10h] BYREF
  _FILETIME v9; // [esp+14h] [ebp-8h]

  a2->dwLowDateTime = 0;
  a2->dwHighDateTime = 0;
  v3 = ULongLongMult(a1, 0x2710uLL, v5);
  if ( v3 >= 0 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v9 = SystemTimeAsFileTime;
    v3 = ULongLongAdd(*(_QWORD *)&SystemTimeAsFileTime, v7, v6);
    if ( v3 >= 0 )
      *a2 = v9;
  }
  return v3;
}
