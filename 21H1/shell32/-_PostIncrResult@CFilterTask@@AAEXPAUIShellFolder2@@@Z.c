/*
 * XREFs of ?_PostIncrResult@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2BD5F
 * Callers:
 *     ?_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z @ 0x69C2ADB6 (-_FilterItems@CFilterTask@@AAEXPAUIShellFolder2@@@Z.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YGHKK@Z @ 0x698E0544 (-SHHasTimeoutElapsed@@YGHKK@Z.c)
 *     ?Destroy@?$CDSA_Base@UtagITEMKEY@@@@QAEHXZ @ 0x698EBE96 (-Destroy@-$CDSA_Base@UtagITEMKEY@@@@QAEHXZ.c)
 *     ?_PushBatchToView@CFilterTask@@AAEXPAUIShellFolder2@@PAV?$CDSA@UtagITEMKEY@@@@1@Z @ 0x69C2BEEB (-_PushBatchToView@CFilterTask@@AAEXPAUIShellFolder2@@PAV-$CDSA@UtagITEMKEY@@@@1@Z.c)
 *     _DSA_Clone@4 @ 0x69CED7C0 (_DSA_Clone@4.c)
 */

void __thiscall CFilterTask::_PostIncrResult(CFilterTask *this, struct IShellFolder2 *a2)
{
  HDSA v3; // edi
  int *v4; // eax
  int v5; // eax
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // ecx
  HDSA v9; // ebx
  int v10; // [esp+8h] [ebp-8h] BYREF
  int v11; // [esp+Ch] [ebp-4h] BYREF

  v3 = 0;
  v4 = (int *)*((_DWORD *)this + 20);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  if ( v5 && SHHasTimeoutElapsed(*((_DWORD *)this + 17), *((_DWORD *)this + 16)) )
  {
    v6 = *((_DWORD *)this + 16);
    v7 = 1000;
    if ( v6 < 0x3E8 )
    {
      v8 = v6 + 100;
      if ( v8 <= 0x3E8 )
        v7 = v8;
      *((_DWORD *)this + 16) = v7;
    }
    if ( *((_DWORD *)this + 11) )
      v9 = g_pfn_DSA_Clone(*((HDSA *)this + 11));
    else
      v9 = 0;
    v11 = (int)v9;
    if ( *((_DWORD *)this + 12) )
      v3 = g_pfn_DSA_Clone(*((HDSA *)this + 12));
    v10 = (int)v3;
    if ( v9 )
    {
      if ( v3 )
      {
        CFilterTask::_PushBatchToView((int)this, (int)a2, (int)&v11, (int)&v10);
        *((_DWORD *)this + 17) = GetTickCount();
      }
    }
    CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v11);
    CDSA_Base<tagITEMKEY>::Destroy((HDSA *)&v10);
  }
}
