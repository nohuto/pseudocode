/*
 * XREFs of ?InternalRelease@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@Details@WRL@Microsoft@@IAEKXZ @ 0x69BC9FDF
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69BCB3C0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIProp_ea_69BCB3C0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVectorChangedEventArgs@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69BCB5A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIVect_ea_69BCB5A0.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$IIterator@PAUIItemCommand@Storage@Internal@Windows@@@Collections@Foundation@Windows@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69C58E30 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$IIt_ea_69C58E30.c)
 * Callees:
 *     <none>
 */

signed __int32 __thiscall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::UI::Xaml::Data::IPropertyChangedEventArgs>::InternalRelease(
        volatile signed __int32 *this)
{
  volatile signed __int32 *v1; // edi
  signed __int32 i; // ecx
  signed __int32 v3; // eax

  v1 = this + 3;
  for ( i = *((_DWORD *)this + 3); i >= 0; i = v3 )
  {
    if ( i == 0x7FFFFFFF )
      return 2147483646;
    v3 = _InterlockedCompareExchange(v1, i - 1, i);
    if ( v3 == i )
      return i - 1;
  }
  return Microsoft::WRL::Details::SafeUnknownDecrementReference((volatile signed __int32 *)(2 * i + 12));
}
