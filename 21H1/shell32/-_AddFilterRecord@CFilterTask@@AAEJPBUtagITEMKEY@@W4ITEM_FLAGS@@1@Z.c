/*
 * XREFs of ?_AddFilterRecord@CFilterTask@@AAEJPBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z @ 0x69C2A419
 * Callers:
 *     ?_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2ADB6 (-_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z @ 0x698A5F13 (-Create@-$CDSA_Base@UMVPTOKENDATA@@@@QAEHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?AppendItem@?$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z @ 0x69A2000F (-AppendItem@-$CDSA_Base@U_tagpropertykey@@@@QAEJPBU_tagpropertykey@@PAH@Z.c)
 */

int __thiscall CFilterTask::_AddFilterRecord(HDSA *this, _DWORD *a2, int a3, int a4)
{
  HDSA *v5; // esi
  int v6; // ecx
  int result; // eax
  _DWORD pitem[5]; // [esp+8h] [ebp-18h] BYREF

  pitem[0] = 3;
  pitem[1] = *a2;
  pitem[2] = a2[1];
  v5 = this + 20;
  v6 = (int)this[20];
  pitem[3] = a3;
  pitem[4] = a4;
  if ( !v6 )
  {
    CDSA_Base<MVPTOKENDATA>::Create(v5, 32);
    v6 = (int)this[20];
  }
  result = -2147024882;
  if ( v6 )
    return CDSA_Base<_tagpropertykey>::AppendItem(v5, pitem, v6);
  return result;
}
