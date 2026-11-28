/*
 * XREFs of ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@UAGJABU_GUID@@PAPAX@Z @ 0x100AC880
 * Callers:
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015CFD0 (-QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7AGJABU_GUID@@PAPAX@Z @ 0x1015CFE0 (-QueryInterface@JumpListBrokered@StartScreen@UI@Internal@Windows@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokered@StartScreen@UI@Internal@Windows@@VFtmBase@23@@123@ABU_GUID@@PAPAX@Z @ 0x100A727A (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIJumpListBrokere.c)
 */

int __stdcall Windows::Internal::UI::StartScreen::JumpListBrokered::QueryInterface(
        Windows::Internal::UI::StartScreen::JumpListBrokered *this,
        struct _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::UI::StartScreen::IJumpListBrokered,Microsoft::WRL::FtmBase>>(
           (int)this,
           a2,
           (int *)a3);
}
