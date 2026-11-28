/*
 * XREFs of ?SHPropertyBag_ReadStreamScreenResWithVersionForDpi@@YGJPAUIPropertyBag@@PBGKHPAPAUIStream@@@Z @ 0x69CC00CF
 * Callers:
 *     ?LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z @ 0x69C5B535 (-LoadFromPropertyBag@CLegacyViewState@@QAEJPAVCListViewHost@@PAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z @ 0x6997680E (-StringCchCopyExW@@YGJPAGIPBGPAPAGPAIK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?SHGetPerScreenResNameForDpi@@YGJPAGKKH@Z @ 0x69CC0023 (-SHGetPerScreenResNameForDpi@@YGJPAGKKH@Z.c)
 */

int __userpurge SHPropertyBag_ReadStreamScreenResWithVersionForDpi@<eax>(
        IPropertyBag *a1@<ecx>,
        struct IPropertyBag *a2,
        const unsigned __int16 *a3,
        IStream **value,
        int a5,
        struct IStream **a6)
{
  int result; // eax
  unsigned int *v8; // [esp+0h] [ebp-114h]
  unsigned int v9; // [esp+0h] [ebp-114h]
  unsigned int v10; // [esp+4h] [ebp-110h]
  int v11; // [esp+4h] [ebp-110h]
  unsigned int v12; // [esp+8h] [ebp-10Ch] BYREF
  unsigned __int16 v13[2]; // [esp+Ch] [ebp-108h] BYREF
  WCHAR propName[128]; // [esp+10h] [ebp-104h] BYREF

  *value = 0;
  result = StringCchCopyExW(128, propName, L"ItemPos", &v12, v13, 0, v8, v10);
  if ( result >= 0 )
  {
    result = SHGetPerScreenResNameForDpi(
               *(signed int *)v13,
               (unsigned __int16 *)v12,
               (unsigned __int16 *)a2,
               (unsigned int)a3,
               v9,
               v11);
    if ( result >= 0 )
      return PSPropertyBag_ReadStream(a1, propName, value);
  }
  return result;
}
