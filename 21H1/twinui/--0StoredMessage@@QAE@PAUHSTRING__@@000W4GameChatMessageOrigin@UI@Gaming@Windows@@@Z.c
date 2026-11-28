/*
 * XREFs of ??0StoredMessage@@QAE@PAUHSTRING__@@000W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB04D
 * Callers:
 *     ?AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@@Z @ 0x103AB430 (-AddMessage@SttExperienceManager@@UAGJPAUHSTRING__@@0W4GameChatMessageOrigin@UI@Gaming@Windows@@.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z @ 0x100A5765 (-Set@HString@Wrappers@WRL@Microsoft@@QAEJABQAUHSTRING__@@@Z.c)
 */

int __thiscall StoredMessage::StoredMessage(int this, HSTRING a2, HSTRING a3, HSTRING a4, HSTRING a5, int a6)
{
  HSTRING *v6; // esi
  HSTRING *v7; // edi
  HSTRING *v8; // ebx

  v6 = (HSTRING *)(this + 4);
  *(_DWORD *)this = 0;
  v7 = (HSTRING *)(this + 8);
  *(_DWORD *)(this + 4) = 0;
  v8 = (HSTRING *)(this + 12);
  *(_DWORD *)(this + 8) = 0;
  *(_DWORD *)(this + 12) = 0;
  Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this, &a2);
  Microsoft::WRL::Wrappers::HString::Set(v6, &a3);
  Microsoft::WRL::Wrappers::HString::Set(v7, &a4);
  Microsoft::WRL::Wrappers::HString::Set(v8, &a5);
  *(_DWORD *)(this + 16) = a6;
  return this;
}
