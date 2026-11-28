/*
 * XREFs of ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f___ @ 0x1037CBA2
 * Callers:
 *     ?_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z @ 0x1037ED5D (-_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z @ 0x1037EED5 (-_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z.c)
 *     ?_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z @ 0x1037F02F (-_EnumPinnedApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall ElementWalkChildren__lambda_901ff28f1588ffbcccf2015b6560902f_(int a1, const unsigned __int16 ***a2)
{
  _DWORD *Children; // edi
  unsigned int i; // esi
  _DWORD *v5; // ecx
  DirectUI::Value *v6; // ecx
  DirectUI::Value *v7; // [esp+8h] [ebp-4h] BYREF

  v7 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(a1, &v7);
  if ( Children )
  {
    for ( i = 0; i < (*Children & 0xFFFFFFFu); ++i )
    {
      v5 = Children + 1;
      if ( ((unsigned int)&_ImageBase & *Children) != 0 )
        v5 = (_DWORD *)*v5;
      DirectUI::Element::SetID((DirectUI::Element *)v5[i], **a2);
    }
  }
  v6 = v7;
  if ( v7 )
  {
    v7 = 0;
    DirectUI::Value::Release(v6);
  }
}
