/*
 * XREFs of ?DownloadImages@CImageDownloadTaskGroup@@QAEJXZ @ 0x10207088
 * Callers:
 *     _lambda_416f21b3a35a626e4b1598fdfada0215_::operator() @ 0x10206AEA (_lambda_416f21b3a35a626e4b1598fdfada0215_--operator().c)
 *     _lambda_5dfc412b748eb48f277d104398cc7fd5_::operator() @ 0x10206B8C (_lambda_5dfc412b748eb48f277d104398cc7fd5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z @ 0x1010B9C9 (-SHProcessMessagesUntilEventsEx@@YGKPAUHWND__@@PAPAXKKKK@Z.c)
 *     ?_CheckIfCancelled@CImageDownloadTaskGroup@@AAEJXZ @ 0x10207B59 (-_CheckIfCancelled@CImageDownloadTaskGroup@@AAEJXZ.c)
 */

int __thiscall CImageDownloadTaskGroup::DownloadImages(HANDLE *this)
{
  int v2; // esi
  unsigned int v3; // ecx
  unsigned int v4; // eax
  HANDLE v5; // edi
  signed int LastError; // eax
  bool v7; // sf
  unsigned int v9; // [esp+0h] [ebp-14h]
  unsigned int v10; // [esp+4h] [ebp-10h]
  unsigned int v11; // [esp+8h] [ebp-Ch] BYREF
  int v12; // [esp+Ch] [ebp-8h]
  int v13; // [esp+10h] [ebp-4h] BYREF

  v2 = CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
  if ( v2 >= 0 )
  {
    v2 = (*(int (__thiscall **)(_DWORD, HANDLE, unsigned int *))(*(_DWORD *)this[7] + 12))(
           *(_DWORD *)(*(_DWORD *)this[7] + 12),
           this[7],
           &v11);
    if ( v2 >= 0 )
    {
      v4 = 0;
      v12 = 0;
      do
      {
        if ( v4 >= v11 )
          break;
        v13 = 0;
        v5 = this[7];
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        v2 = (*(int (__thiscall **)(_DWORD, HANDLE, int, GUID *, int *))(*(_DWORD *)v5 + 16))(
               *(_DWORD *)(*(_DWORD *)v5 + 16),
               v5,
               v12,
               &_GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
               &v13);
        if ( v2 >= 0 )
          v2 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v13 + 12))(*(_DWORD *)(*(_DWORD *)v13 + 12), v13);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v13);
        v4 = ++v12;
      }
      while ( v2 >= 0 );
      if ( v2 >= 0 )
      {
        if ( SHProcessMessagesUntilEventsEx(this + 8, v2, (HWND)1, (void **)0xFFFFFFFF, v3, 4u, v9, v10) == -1 )
        {
          LastError = GetLastError();
          v2 = LastError;
          v7 = LastError < 0;
          if ( LastError > 0 )
          {
            v2 = (unsigned __int16)LastError | 0x80070000;
            v7 = 1;
          }
          if ( !v7 )
            return -2147467259;
        }
        else
        {
          return CImageDownloadTaskGroup::_CheckIfCancelled((CImageDownloadTaskGroup *)this);
        }
      }
    }
  }
  return v2;
}
