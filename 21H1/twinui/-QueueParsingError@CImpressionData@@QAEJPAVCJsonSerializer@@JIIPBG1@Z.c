/*
 * XREFs of ?QueueParsingError@CImpressionData@@QAEJPAVCJsonSerializer@@JIIPBG1@Z @ 0x10211143
 * Callers:
 *     ?QueueParsingErrorForQuery@CConnectedSearchShellService@@UAGJPBGJII00@Z @ 0x101FC900 (-QueueParsingErrorForQuery@CConnectedSearchShellService@@UAGJPBGJII00@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209EE3 (-SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@.c)
 */

int __userpurge CImpressionData::QueueParsingError@<eax>(
        RTL_SRWLOCK *this@<ecx>,
        int a2@<ebx>,
        struct CJsonSerializer *a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8)
{
  RTL_SRWLOCK *v9; // edi
  struct Windows::Data::Json::IJsonArray **v10; // esi
  int EmptyJsonArray; // ebx

  v9 = this + 3;
  AcquireSRWLockExclusive(this + 3);
  v10 = (struct Windows::Data::Json::IJsonArray **)&this[50];
  if ( *v10
    || (Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v10),
        EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(a2, v10),
        EmptyJsonArray >= 0) )
  {
    EmptyJsonArray = CJsonSerializer::SerializeAndAddParsingErrorToArray(a3, a4, a5, a6, a8, a7, *v10);
  }
  if ( v9 )
    ReleaseSRWLockExclusive(v9);
  return EmptyJsonArray;
}
