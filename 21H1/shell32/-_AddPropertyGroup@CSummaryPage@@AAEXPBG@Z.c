/*
 * XREFs of ?_AddPropertyGroup@CSummaryPage@@AAEXPBG@Z @ 0x69B4058A
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z @ 0x69B40428 (-_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z.c)
 *     ?_PropertiesToUI@CSummaryPage@@AAEJXZ @ 0x69B4122E (-_PropertiesToUI@CSummaryPage@@AAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
void __thiscall CSummaryPage::_AddPropertyGroup(CSummaryPage *this, const unsigned __int16 *a2)
{
  HWND v3; // [esp-10h] [ebp-84h]
  WPARAM v4; // [esp-8h] [ebp-7Ch]
  size_t v5; // [esp-4h] [ebp-78h]
  LPARAM v6; // [esp+0h] [ebp-74h]
  int v7; // [esp+4h] [ebp-70h] OVERLAPPED
  _DWORD v8[25]; // [esp+8h] [ebp-6Ch] BYREF

  LODWORD(v5) = 96;
  memset(v8, 0, v5);
  v8[0] = 96;
  v8[1] = 17;
  v8[6] = SendMessageW((HWND)*((_DWORD *)this + 12), 0x1098u, 0LL, *(LPARAM *)(&v7 - 1));
  HIDWORD(v4) = v8;
  LODWORD(v4) = -1;
  v3 = (HWND)*((_DWORD *)this + 12);
  v8[2] = a2;
  SendMessageW(v3, 0x1091u, v4, v6);
}
