/*
 * XREFs of ?Create@XPlex@XWinRT@@SGPAU12@AAPAU12@II@Z @ 0x100AF664
 * Callers:
 *     ?NewNode@?$XHashMap@PAUHSTRING__@@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@V?$CElementTraits@V?$GitStorageType@UIInspectable@@@detail@XWinRT@@@4@@XWinRT@@AAEJABQAUHSTRING__@@IIPAPAVCNode@12@@Z @ 0x100AF5C6 (-NewNode@-$XHashMap@PAUHSTRING__@@V-$GitStorageType@UIInspectable@@@detail@XWinRT@@UKeyTraits@-$.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x100ADB44 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     _malloc @ 0x1012690B (_malloc.c)
 */

struct XWinRT::XPlex *__userpurge XWinRT::XPlex::Create@<eax>(
        unsigned int a1@<edx>,
        _DWORD *a2@<ecx>,
        struct XWinRT::XPlex **a3,
        unsigned int a4,
        unsigned int a5)
{
  int *v6; // ecx
  struct XWinRT::XPlex *result; // eax
  size_t v8; // [esp-4h] [ebp-Ch]
  unsigned int *v9; // [esp+0h] [ebp-8h]
  unsigned int v10; // [esp+0h] [ebp-8h]
  size_t Size; // [esp+4h] [ebp-4h] BYREF

  LODWORD(Size) = 0;
  if ( ULongLongToULong((int *)&Size, 20LL * a1, v9) < 0 )
    return 0;
  if ( (SizeTAdd(4, Size, v6, v10, (unsigned int *)Size) & 0x80000000) != 0 )
    return 0;
  LODWORD(v8) = Size;
  result = (struct XWinRT::XPlex *)malloc(v8);
  if ( !result )
    return 0;
  *(_DWORD *)result = *a2;
  *a2 = result;
  return result;
}
