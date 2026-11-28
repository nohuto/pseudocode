/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIPerWindowNotificationQueue@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIPerWindowNotificationQueue@@@123@ABU_GUID@@PAPAX@Z @ 0x100D41B7
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIPerWindowNotificationQueue@@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100D41A0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0_ea_100D41A0.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100C3D50 (-InlineIsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z @ 0x100C40A6 (-CanCastTo@FtmBase@WRL@Microsoft@@IAEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IPerWindowNotificationQueue>>(
        Microsoft::WRL::FtmBase *this,
        struct _GUID *a2,
        void **a3)
{
  int CanCastTo; // edi

  *a3 = 0;
  if ( !InlineIsEqualGUID(a2, &_GUID_00000000_0000_0000_c000_000000000046) )
  {
    CanCastTo = Microsoft::WRL::FtmBase::CanCastTo(this, a2, a3);
    if ( CanCastTo == -2147467262 )
    {
      if ( InlineIsEqualGUID(a2, &_GUID_03a84de1_8779_45b4_a59b_dfef1ad3c577) )
      {
        CanCastTo = 0;
        *a3 = (char *)this + 16;
LABEL_5:
        (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*a3 + 4))(*(_DWORD *)(*(_DWORD *)*a3 + 4), *a3);
        return CanCastTo;
      }
      CanCastTo = -2147467262;
    }
    if ( CanCastTo < 0 )
      return CanCastTo;
    goto LABEL_5;
  }
  *a3 = this;
  (*(void (__thiscall **)(_DWORD, Microsoft::WRL::FtmBase *))(*(_DWORD *)this + 4))(
    *(_DWORD *)(*(_DWORD *)this + 4),
    this);
  return 0;
}
