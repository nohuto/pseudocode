/*
 * XREFs of ?_AddPropertyValue@CSummaryPage@@AAEJPAUPROPLISTVIEWDATA@@PBG1@Z @ 0x69B405FD
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z @ 0x69B40428 (-_AddPropertyDescriptionToUI@CSummaryPage@@AAEJPAUIPropertyProvider@@PAUIPropertyDescription@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall CSummaryPage::_AddPropertyValue(
        CSummaryPage *this,
        struct PROPLISTVIEWDATA *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v4; // ebx
  int v5; // eax
  int v6; // eax
  HWND v8; // [esp-10h] [ebp-64h]
  WPARAM v9; // [esp-8h] [ebp-5Ch]
  WPARAM v10; // [esp-8h] [ebp-5Ch]
  size_t v11; // [esp-4h] [ebp-58h]
  LPARAM v12; // [esp+0h] [ebp-54h]
  LPARAM v13; // [esp+0h] [ebp-54h]
  int v14; // [esp+4h] [ebp-50h] OVERLAPPED
  int v16; // [esp+14h] [ebp-40h] BYREF
  int v17; // [esp+18h] [ebp-3Ch]
  int v18; // [esp+1Ch] [ebp-38h]
  const unsigned __int16 *v19; // [esp+28h] [ebp-2Ch]
  struct PROPLISTVIEWDATA *v20; // [esp+34h] [ebp-20h]
  int v21; // [esp+3Ch] [ebp-18h]

  v4 = 0;
  LODWORD(v11) = 60;
  memset(&v16, 0, v11);
  v20 = a2;
  v16 = 261;
  v17 = 0x7FFFFFFF;
  v5 = SendMessageW((HWND)*((_DWORD *)this + 12), 0x1098u, 0LL, *(LPARAM *)(&v14 - 1));
  v19 = a3;
  v21 = v5 - 1;
  HIDWORD(v9) = &v16;
  LODWORD(v9) = 0;
  v6 = SendMessageW((HWND)*((_DWORD *)this + 12), 0x104Du, v9, v12);
  if ( v6 == -1 )
    return -2147467259;
  v17 = v6;
  v19 = a4;
  HIDWORD(v10) = &v16;
  LODWORD(v10) = 0;
  v8 = (HWND)*((_DWORD *)this + 12);
  v16 = 1;
  v18 = 1;
  SendMessageW(v8, 0x104Cu, v10, v13);
  return v4;
}
