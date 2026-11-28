/*
 * XREFs of ?GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUHSTRING__@@PAPAU6@@Z @ 0x10228A51
 * Callers:
 *     ?DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@@Z @ 0x10228606 (-DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@.c)
 *     ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAUIContactAddress@234@@Z @ 0x10228673 (-DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@1@Z @ 0x1022896C (-DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
        Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *this,
        HSTRING a2,
        HSTRING *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, HSTRING, HSTRING *))(**(_DWORD **)this + 40))(
           *(_DWORD *)(**(_DWORD **)this + 40),
           *(_DWORD *)this,
           a2,
           a3);
}
