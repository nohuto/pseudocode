/*
 * XREFs of ?OnSingletonInit@CWorkerWindowSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x18015F690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CWorkerWindowSingleton::OnSingletonInit(
        SystemSettings::DataModel::CWorkerWindowSingleton *this)
{
  void **v2; // rsi
  HANDLE EventW; // rdi
  char *v4; // rcx
  signed int LastError; // eax
  signed int v6; // ecx
  int v7; // r8d
  BOOL v8; // eax
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void **)((char *)this + 184);
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  v4 = (char *)*v2;
  *v2 = 0LL;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v4);
  *v2 = EventW;
  if ( EventW )
    goto LABEL_7;
  LastError = GetLastError();
  v6 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v6 = LastError;
  if ( v6 >= 0 )
  {
LABEL_7:
    v7 = *((_DWORD *)this + 44);
    *((_DWORD *)this + 48) = 0;
    v8 = SHCreateThread(
           (LPTHREAD_START_ROUTINE)SystemSettings::DataModel::CWorkerWindowSingleton::s_WindowThread,
           this,
           v7 | 4,
           0LL);
    v6 = !v8 ? 0x80004005 : 0;
    if ( v8 )
    {
      v6 = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)this + 23, &dwindex);
      if ( v6 >= 0 )
        return (unsigned int)*((_DWORD *)this + 48);
    }
  }
  return (unsigned int)v6;
}
