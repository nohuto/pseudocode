/*
 * XREFs of ?Unregister@?$CSingletonHelper@W4StickerGalleryOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800B8BE4
 * Callers:
 *     ??1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B7DCC (--1CStickerGallery@DataModel@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::StickerGalleryOperation>::Unregister(
        _RTL_CRITICAL_SECTION *a1,
        RTL_SRWLOCK *a2)
{
  char v3; // r15
  __int64 *i; // rdi
  HANDLE EventW; // rdi
  char *v6; // rcx
  __int64 v7; // rcx
  __int64 **v8; // rax
  RTL_SRWLOCK *result; // rax
  _RTL_CRITICAL_SECTION *v10; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+68h] [rbp+10h]
  __int64 v12; // [rsp+70h] [rbp+18h]

  v11 = a2;
  v10 = a1;
  if ( !byte_180345C9A && qword_180345C80 )
    CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180345C80, (LPDWORD)&v10);
  v3 = 0;
  EnterCriticalSection(&stru_180345CD0);
  v10 = &stru_180345CD0;
  for ( i = (__int64 *)qword_180345C88; i != &qword_180345C88; i = (__int64 *)*i )
  {
    if ( i - 1 == (__int64 *)a2 )
    {
      AcquireSRWLockExclusive(a2 + 3);
      v7 = *i;
      v8 = (__int64 **)i[1];
      if ( *(__int64 **)(*i + 8) != i || *v8 != i )
        __fastfail(3u);
      *v8 = (__int64 *)v7;
      *(_QWORD *)(v7 + 8) = v8;
      if ( a2 != (RTL_SRWLOCK *)-24LL )
        ReleaseSRWLockExclusive(a2 + 3);
      break;
    }
  }
  LeaveCriticalSection(&stru_180345CD0);
  v10 = 0LL;
  EnterCriticalSection(&stru_180345CA0);
  if ( !dword_180345CC8 && (__int64 *)qword_180345C88 == &qword_180345C88 && !byte_180345D00 && dword_180345D10 >= 0 )
  {
    v3 = 1;
    byte_180345D00 = 1;
    EventW = qword_180345CF8;
    if ( qword_180345CF8 )
      goto LABEL_16;
    EventW = CreateEventW(0LL, 1, 0, 0LL);
    v6 = (char *)qword_180345CF8;
    qword_180345CF8 = 0LL;
    if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v6);
    qword_180345CF8 = EventW;
    if ( EventW )
LABEL_16:
      ResetEvent(EventW);
  }
  LeaveCriticalSection(&stru_180345CA0);
  v12 = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64 *))(SystemSettings::DataModel::g_stickerPackageHelperSingleton + 16))(&SystemSettings::DataModel::g_stickerPackageHelperSingleton);
    byte_180345C9A = 0;
    dword_180345D10 = -2147418113;
    if ( qword_180345D08 )
    {
      CoDecrementMTAUsage(qword_180345D08);
      qword_180345D08 = 0LL;
    }
    byte_180345D00 = 0;
    if ( qword_180345CF8 )
      SetEvent(qword_180345CF8);
  }
  result = a2 + 1;
  a2[2].Ptr = &a2[1];
  a2[1].Ptr = &a2[1];
  return result;
}
