/*
 * XREFs of ?Release@Tag@SecureVersionTag@XWinRT@@QAEJXZ @ 0x100A6A72
 * Callers:
 *     ??1?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@MAE@XZ @ 0x100A69F8 (--1-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Internal@Collections@F.c)
 *     ?ChangeVersion@TagManager@SecureVersionTag@XWinRT@@QAEJXZ @ 0x100A6C32 (-ChangeVersion@TagManager@SecureVersionTag@XWinRT@@QAEJXZ.c)
 *     ??1Iterator@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@MAE@XZ @ 0x102AB030 (--1Iterator@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Internal@Coll.c)
 *     ??1View@?$HashMap@PAUHSTRING__@@PAUIInspectable@@U?$DefaultHash@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUHSTRING__@@@4567@U?$DefaultLifetimeTraits@PAUIInspectable@@@4567@U?$HashMapOptions@PAUHSTRING__@@PAUIInspectable@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@MAE@XZ @ 0x102AB0A5 (--1View@-$HashMap@PAUHSTRING__@@PAUIInspectable@@U-$DefaultHash@PAUHSTRING__@@@Internal@Collecti.c)
 * Callees:
 *     <none>
 */

int __thiscall XWinRT::SecureVersionTag::Tag::Release(XWinRT::SecureVersionTag::Tag *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 )
    operator delete(this);
  return v1;
}
