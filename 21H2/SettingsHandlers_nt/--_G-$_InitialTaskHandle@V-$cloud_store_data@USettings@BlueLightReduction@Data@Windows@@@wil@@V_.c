/*
 * XREFs of ??_G?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@UEAAPEAXI@Z @ 0x180051FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_InitialTaskHandle@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_@@U_TypeSelectorNoAsync@details@Concurrency@@@?$task@V?$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@@Concurrency@@UEAA@XZ @ 0x180051EB8 (--1-$_InitialTaskHandle@V-$cloud_store_data@USettings@BlueLightReduction@Data@Windows@@@wil@@V_l.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void *__fastcall Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>>::_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>::~_InitialTaskHandle<wil::cloud_store_data<Windows::Data::BlueLightReduction::Settings>,_lambda_e0fd177ccb7d24a079d2a555b7ad3de5_,Concurrency::details::_TypeSelectorNoAsync>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
