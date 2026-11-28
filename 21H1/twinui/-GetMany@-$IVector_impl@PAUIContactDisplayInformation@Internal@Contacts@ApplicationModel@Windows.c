/*
 * XREFs of ?GetMany@?$IVector_impl@PAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@UAGJIIPAPAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@4@PAI@Z @ 0x102016E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_VectorGetMany@U?$IVectorView_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YGJPAU?$IVectorView_impl@PAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPAPAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PAI@Z @ 0x102008CA (--$_VectorGetMany@U-$IVectorView_impl@PAUIContactActionControlItem@Internal@Contacts@Application.c)
 */

int __stdcall Windows::Foundation::Collections::IVector_impl<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,1>::GetMany(
        int a1,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int *a5)
{
  return Windows::Foundation::Collections::Detail::_VectorGetMany<Windows::Foundation::Collections::IVectorView_impl<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *,1>,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>(
           a1,
           a2,
           a3,
           a4,
           a5);
}
