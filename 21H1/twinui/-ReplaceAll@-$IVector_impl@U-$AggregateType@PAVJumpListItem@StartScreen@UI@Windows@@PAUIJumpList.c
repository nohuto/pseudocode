/*
 * XREFs of ?ReplaceAll@?$IVector_impl@U?$AggregateType@PAVJumpListItem@StartScreen@UI@Windows@@PAUIJumpListItem@234@@Internal@Foundation@Windows@@$00@Collections@Foundation@Windows@@UAGJIPAPAUIJumpListItem@StartScreen@UI@4@@Z @ 0x10202230
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorReplaceAll@U?$IVector_impl@PAUIStorageFolder@Storage@Windows@@$00@Collections@Foundation@Windows@@PAUIStorageFolder@Storage@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVector_impl@PAUIStorageFolder@Storage@Windows@@$00@123@IPAPAUIStorageFolder@Storage@3@@Z @ 0x10200985 (--$_VectorReplaceAll@U-$IVector_impl@PAUIStorageFolder@Storage@Windows@@$00@Collections@Foundati.c)
 */

int __stdcall Windows::Foundation::Collections::IVector_impl<Windows::Foundation::Internal::AggregateType<Windows::UI::StartScreen::JumpListItem *,Windows::UI::StartScreen::IJumpListItem *>,1>::ReplaceAll(
        int a1,
        unsigned int a2,
        int a3)
{
  return Windows::Foundation::Collections::Detail::_VectorReplaceAll<Windows::Foundation::Collections::IVector_impl<Windows::Storage::IStorageFolder *,1>,Windows::Storage::IStorageFolder *>(
           a1,
           a2,
           a3);
}
