/*
 * XREFs of ?_CreateFileWithRetry@CFSTransfer@@AAEJ_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C1723B
 * Callers:
 *     ?CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z @ 0x69C12AF0 (-CopyItem@CFSTransfer@@UAGJPAUIShellItem@@0PBGKW4COPY_ITEM_FLAGS@@PAPAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z @ 0x69C12F20 (-CreateItem@CFSTransfer@@UAGJPBGK_KKABU_GUID@@PAPAX23@Z.c)
 * Callees:
 *     ?DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z @ 0x69C132EF (-DestinationCreate@CFSTransfer@@AAEJPBG_KKPAPAXPAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z @ 0x69C182DD (-_HandleBaseApiErrorsDest@CFSTransfer@@AAEJJK@Z.c)
 */

CFSTransfer *__thiscall CFSTransfer::_CreateFileWithRetry(
        CFSTransfer *this,
        unsigned __int64 a2,
        unsigned int a3,
        void **a4,
        enum FSITEMRESOURCEFLAGS *a5)
{
  CFSTransfer *result; // eax
  CFSTransfer *v7; // edi

  do
  {
    result = (CFSTransfer *)*((_DWORD *)this + 172);
    if ( (int)result >= 0 )
    {
      result = (CFSTransfer *)CFSTransfer::DestinationCreate(
                                this,
                                *((const unsigned __int16 **)this + 38),
                                a2,
                                a3,
                                a4,
                                a5);
      if ( (int)result < 0 )
      {
        v7 = result;
        result = (CFSTransfer *)CFSTransfer::_HandleBaseApiErrorsDest(this, result, a3);
        if ( result == (CFSTransfer *)2555907 )
          result = v7;
      }
    }
  }
  while ( result == (CFSTransfer *)2555908 );
  return result;
}
