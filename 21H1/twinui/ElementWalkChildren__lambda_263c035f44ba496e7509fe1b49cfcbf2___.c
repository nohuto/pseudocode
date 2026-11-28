/*
 * XREFs of ElementWalkChildren__lambda_263c035f44ba496e7509fe1b49cfcbf2___ @ 0x1037CB46
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z @ 0x1037FE3F (-_TransitionContentTo@SharingUI@@AAEJPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall ElementWalkChildren__lambda_263c035f44ba496e7509fe1b49cfcbf2_(void *this)
{
  _DWORD *Children; // edi
  unsigned int i; // esi
  _DWORD *v3; // eax
  DirectUI::Value *v4; // ecx
  DirectUI::Value *v5; // [esp+4h] [ebp-4h] BYREF

  v5 = 0;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v5);
  if ( Children )
  {
    for ( i = 0; i < (*Children & 0xFFFFFFFu); ++i )
    {
      v3 = Children + 1;
      if ( ((unsigned int)&_ImageBase & *Children) != 0 )
        v3 = (_DWORD *)*v3;
      DUIStopPVLAnimation(v3[i], 2, 1);
    }
  }
  v4 = v5;
  if ( v5 )
  {
    v5 = 0;
    DirectUI::Value::Release(v4);
  }
}
