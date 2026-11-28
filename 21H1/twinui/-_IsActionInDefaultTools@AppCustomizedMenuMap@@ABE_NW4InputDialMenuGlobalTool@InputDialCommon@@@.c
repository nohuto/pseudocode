/*
 * XREFs of ?_IsActionInDefaultTools@AppCustomizedMenuMap@@ABE_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1029EE66
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1029C8FA (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AAEJAAV-$vector@W4InputDialMenuGlobalTool.c)
 * Callees:
 *     ?_Tidy@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IAEXXZ @ 0x100BC042 (-_Tidy@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@std@.c)
 *     ??0RadialControllerActions@Input@Data@Windows@@QAE@XZ @ 0x100F0485 (--0RadialControllerActions@Input@Data@Windows@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x1019E3B5 (-Log_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z @ 0x102995EB (--4RadialControllerActions@Input@Data@Windows@@QAEAAU0123@ABU0123@@Z.c)
 */

char __thiscall AppCustomizedMenuMap::_IsActionInDefaultTools(void *this, int a2)
{
  int v3; // ebx
  unsigned int v4; // eax
  _DWORD v6[5]; // [esp+10h] [ebp-4Ch] BYREF
  _BYTE v7[12]; // [esp+24h] [ebp-38h] BYREF
  _BYTE v8[12]; // [esp+30h] [ebp-2Ch] BYREF
  _BYTE v9[15]; // [esp+3Ch] [ebp-20h] BYREF
  char v10; // [esp+4Bh] [ebp-11h]
  int v11; // [esp+58h] [ebp-4h]

  v3 = 0;
  v10 = 0;
  Windows::Data::Input::RadialControllerActions::RadialControllerActions((Windows::Data::Input::RadialControllerActions *)v6);
  v11 = 1;
  Windows::Data::Input::RadialControllerActions::operator=(v6, (int)this + 32);
  v4 = (v6[1] - v6[0]) >> 2;
  if ( v4 )
  {
    while ( *(_DWORD *)(v6[0] + 4 * v3) != 8 )
    {
      if ( ++v3 >= v4 )
        goto LABEL_6;
    }
    v10 = 1;
  }
LABEL_6:
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v9);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v8);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v7);
  std::vector<NotesManager::PendingViewInfo>::_Tidy((int)v6);
  return v10;
}
