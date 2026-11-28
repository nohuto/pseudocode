/*
 * XREFs of ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@IAEKXZ @ 0x69AD3666
 * Callers:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguisticAlternatives@@UIDetachableAlternatives@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AD2FA0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryWithLinguis.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IQueryWithLinguisticAlternatives,IDetachableAlternatives>::InternalAddRef(
        volatile signed __int32 *this)
{
  return Microsoft::WRL::Details::SafeUnknownIncrementReference(this + 3);
}
