/*
 * XREFs of ?DownloadComplete@CImageDownloadTaskGroup@@UAGJI@Z @ 0x10206FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

unsigned int __stdcall CImageDownloadTaskGroup::DownloadComplete(RTL_SRWLOCK *this, _BYTE *a2)
{
  RTL_SRWLOCK *v2; // esi
  PVOID Ptr; // ecx
  unsigned int v4; // edi
  int *v5; // ecx
  PVOID v6; // eax
  signed int LastError; // eax
  bool v8; // sf
  char v10; // [esp+10h] [ebp-4h]

  v10 = 0;
  v2 = this + 9;
  AcquireSRWLockExclusive(this + 9);
  if ( a2 >= this[12].Ptr )
  {
    v4 = -2147024809;
  }
  else
  {
    Ptr = this[11].Ptr;
    v4 = 0;
    if ( !a2[(_DWORD)Ptr] )
    {
      v2 = this + 9;
      a2[(_DWORD)Ptr] = 1;
      v5 = (int *)&this[20];
      ++this[15].Ptr;
      v10 = 1;
      v6 = this[15].Ptr;
      if ( this[20].Ptr )
      {
        (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)*v5 + 12))(
          *(_DWORD *)(*(_DWORD *)*v5 + 12),
          *v5,
          *((_DWORD *)this[16].Ptr + (_DWORD)a2));
        v6 = this[15].Ptr;
        v2 = this + 9;
        v5 = (int *)&this[20];
      }
      if ( v6 == this[12].Ptr )
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
      else
        v10 = 0;
    }
  }
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
  if ( v10 )
  {
    if ( SetEvent(this[8].Ptr) )
    {
      return 0;
    }
    else
    {
      LastError = GetLastError();
      v4 = LastError;
      v8 = LastError < 0;
      if ( LastError > 0 )
      {
        v4 = (unsigned __int16)LastError | 0x80070000;
        v8 = 1;
      }
      if ( !v8 )
        return -2147467259;
    }
  }
  return v4;
}
