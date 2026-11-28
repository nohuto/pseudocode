/*
 * XREFs of ?GetStringHash@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SG_KPAUHSTRING__@@@Z @ 0x103FE638
 * Callers:
 *     ?GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SGJPAUIContactActionControlItem@2345@PA_K@Z @ 0x103FE436 (-GetHashOfControlItem@ContactPreferenceHelper@Internal@Contacts@ApplicationModel@Windows@@SGJPAU.c)
 *     ?RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAEJPAUIContactsListManager@2345@PAUHKEY__@@PAUHSTRING__@@@Z @ 0x103FE687 (-RuntimeClassInitialize@ContactPreferenceManager@Internal@Contacts@ApplicationModel@Windows@@QAE.c)
 * Callees:
 *     ?CalculateHashKey@@YG_K_KPBEI@Z @ 0x103FE34B (-CalculateHashKey@@YG_K_KPBEI@Z.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::ContactPreferenceHelper::GetStringHash(HSTRING this)
{
  unsigned int v2; // esi
  PCWSTR StringRawBuffer; // eax
  int v4; // ecx
  unsigned __int64 v6; // [esp-8h] [ebp-10h]
  const unsigned __int8 *v7; // [esp+0h] [ebp-8h]
  unsigned int v8; // [esp+4h] [ebp-4h]

  v2 = 2 * WindowsGetStringLen(this) + 2;
  StringRawBuffer = WindowsGetStringRawBuffer(this, 0);
  HIDWORD(v6) = v4;
  LODWORD(v6) = v4;
  return CalculateHashKey(v2, (int)StringRawBuffer, v6, v7, v8);
}
