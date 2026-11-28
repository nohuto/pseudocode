/*
 * XREFs of ?_AddGlobalEvent@CChangeNotify@@AAEXPAVCNotifyEvent@@@Z @ 0x699401CD
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x699404E0 (-NotifyEvent@CChangeNotify@@UAGJJIPBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Step@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ @ 0x699365AD (-Step@-$CLinkedWalk@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QAEHXZ.c)
 *     ?v_WantsEvent@CRegisteredClient@@MAEHJ@Z @ 0x69940E10 (-v_WantsEvent@CRegisteredClient@@MAEHJ@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z @ 0x69943B10 (-_MaybeAddEvent@CCollapsingClient@@AAEHPAVCNotifyEvent@@H@Z.c)
 *     ?Notify@CCollapsingClient@@QAEXPAVCNotifyEvent@@H@Z @ 0x69977189 (-Notify@CCollapsingClient@@QAEXPAVCNotifyEvent@@H@Z.c)
 */

void __thiscall CChangeNotify::_AddGlobalEvent(CChangeNotify *this, struct CNotifyEvent *a2)
{
  _DWORD *v2; // eax
  _DWORD *v3; // esi
  int v4; // eax
  int v5; // ecx
  bool v6; // zf
  CCollapsingClient *v7; // ecx
  int v8; // [esp-4h] [ebp-24h]
  char *v9; // [esp+10h] [ebp-10h]
  int (__thiscall *v10)(CRegisteredClient *__hidden, int); // [esp+14h] [ebp-Ch]
  int *v11; // [esp+18h] [ebp-8h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]

  v2 = (_DWORD *)((char *)this + 36);
  v11 = (int *)this;
  v3 = 0;
  v9 = (char *)this + 36;
  while ( 1 )
  {
    if ( v3 )
    {
      v3 = (_DWORD *)*v3;
      goto LABEL_4;
    }
    if ( !v2 )
      break;
    v3 = (_DWORD *)*v2;
LABEL_4:
    if ( !v3 )
      break;
    v8 = *(_DWORD *)a2;
    v10 = *(int (__thiscall **)(CRegisteredClient *__hidden, int))(v3[1] + 12);
    if ( v10 == CRegisteredClient::v_WantsEvent )
      v4 = CRegisteredClient::v_WantsEvent((CRegisteredClient *)(v3 + 1), v8);
    else
      v4 = v10((CRegisteredClient *)(v3 + 1), v8);
    v6 = v4 == 0;
    v2 = v9;
    if ( !v6 )
    {
      CCollapsingClient::_MaybeAddEvent((CCollapsingClient *)(v3 + 1), a2, v5);
      v2 = v9;
    }
  }
  if ( (*(_DWORD *)a2 & 0x1E0) != 0 && (*((_DWORD *)a2 + 4) & 0x4000) == 0 )
  {
    v11 += 10;
    v12 = 0;
    while ( CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Step(&v11) )
    {
      if ( v12 )
        v7 = (CCollapsingClient *)(v12 + 4);
      else
        v7 = 0;
      CCollapsingClient::Notify(v7, a2, (int)v7);
    }
  }
}
