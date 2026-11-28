/*
 * XREFs of ?SetDefaultWinstaSecurity@@YAKPEAUHWINSTA__@@PEAPEAX@Z @ 0x140026960
 * Callers:
 *     CreatePrimaryTerminal @ 0x140023D00 (CreatePrimaryTerminal.c)
 * Callees:
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140026BA0 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?CreateAceList@@YAPEAU_MYACELIST@@K@Z @ 0x140026CC8 (-CreateAceList@@YAPEAU_MYACELIST@@K@Z.c)
 */

unsigned int __fastcall SetDefaultWinstaSecurity(HWINSTA hObj, void **a2)
{
  struct _MYACELIST *AceList; // rax
  struct _MYACELIST *v5; // r8
  unsigned int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx

  AceList = CreateAceList((unsigned int)hObj);
  v5 = AceList;
  if ( !AceList )
    return 14;
  *a2 = AceList;
  v6 = *((_DWORD *)AceList + 1);
  v7 = *((_QWORD *)v5 + 2) + 16LL * v6;
  *((_DWORD *)v5 + 1) = v6 + 1;
  *(_QWORD *)v7 = g_pSidAnyPackage;
  *(_DWORD *)(v7 + 8) = 131879;
  *(_BYTE *)(v7 + 12) = 4;
  v8 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v8 = g_pSidAnyPackage;
  *(_DWORD *)(v8 + 8) = -1610612736;
  *(_BYTE *)(v8 + 12) = 11;
  v9 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v9 = g_pSidAnyRestrictedPackage;
  *(_DWORD *)(v9 + 8) = 131879;
  *(_BYTE *)(v9 + 12) = 4;
  v10 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v10 = g_pSidAnyRestrictedPackage;
  *(_DWORD *)(v10 + 8) = -1610612736;
  *(_BYTE *)(v10 + 12) = 11;
  v11 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v11 = g_pSidSystem;
  *(_DWORD *)(v11 + 8) = 983935;
  *(_BYTE *)(v11 + 12) = 4;
  v12 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v12 = g_pSidSystem;
  *(_DWORD *)(v12 + 8) = -268435456;
  *(_BYTE *)(v12 + 12) = 11;
  v13 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v13 = g_pSidAdmin;
  *(_DWORD *)(v13 + 8) = 131430;
  *(_BYTE *)(v13 + 12) = 4;
  v14 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v14 = g_pSidAdmin;
  *(_DWORD *)(v14 + 8) = 536871111;
  *(_BYTE *)(v14 + 12) = 11;
  v15 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v15 = g_pSidRestricted;
  *(_DWORD *)(v15 + 8) = 983935;
  *(_BYTE *)(v15 + 12) = 4;
  v16 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v16 = g_pSidRestricted;
  *(_DWORD *)(v16 + 8) = -268435456;
  *(_BYTE *)(v16 + 12) = 11;
  if ( NtCurrentPeb()->SessionId )
  {
    v17 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
    *(_QWORD *)v17 = g_pSidWindowManager;
    *(_DWORD *)(v17 + 8) = 983935;
    *(_BYTE *)(v17 + 12) = 4;
  }
  v18 = *((_QWORD *)v5 + 2) + 16LL * (unsigned int)(*((_DWORD *)v5 + 1))++;
  *(_QWORD *)v18 = g_pSidFontDriverHost;
  *(_DWORD *)(v18 + 8) = -1610612736;
  *(_BYTE *)(v18 + 12) = 4;
  *((_DWORD *)v5 + 2) = *((_DWORD *)v5 + 1);
  return AceListSetWinstaSecurity(hObj, *a2, 0);
}
