/*
 * XREFs of ?GetSessionValue@StartList@@AEBAXPEAGIAEAVCRegKey@ATL@@_N@Z @ 0x1801D9EC8
 * Callers:
 *     ?BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@AEAVCRegKey@3@@Z @ 0x1801D83D8 (-BuildSessionListStringBasedOnCurrentSessionContext@StartList@@AEBAXHAEAV-$CStringT@GV-$StrTrait.c)
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801D84F4 (-LoadSettings@StartList@@AEAAJXZ.c)
 * Callees:
 *     WPP_SF_d @ 0x1801C3F10 (WPP_SF_d.c)
 *     ?QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z @ 0x1801D69A4 (-QueryStringValue@CRegKey@ATL@@QEAAJPEBGPEAGPEAK@Z.c)
 *     ?SessionKeyString@CATUtils@@SA?AV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@XZ @ 0x1801DDD80 (-SessionKeyString@CATUtils@@SA-AV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@X.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall StartList::GetSessionValue(StartList *this, BYTE *a2, unsigned int a3, HKEY *a4, bool a5)
{
  LPCWSTR *v7; // rax
  LSTATUS v8; // ebx
  _QWORD *v9; // rdx
  const wchar_t *v10; // rdx
  LSTATUS v11; // eax
  HKEY phkResult; // [rsp+70h] [rbp+8h] BYREF
  __int64 v13; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+80h] [rbp+18h] BYREF

  v14 = a3;
  phkResult = (HKEY)this;
  *(_WORD *)a2 = 0;
  v7 = (LPCWSTR *)CATUtils::SessionKeyString(&v13);
  phkResult = 0LL;
  v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, *v7, 0, 0x2001Fu, &phkResult);
  if ( !v8 )
  {
    v8 = 0;
    if ( *a4 )
      v8 = RegCloseKey(*a4);
    *a4 = phkResult;
  }
  v9 = (_QWORD *)(v13 - 24);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 - 24 + 16), 0xFFFFFFFF) <= 1 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v9 + 8LL))(*v9);
  if ( v8 && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x20u, &WPP_0b241470e4823dda89bf1d6a840d3c4c_Traceguids, v8);
  v14 = 1024;
  v10 = L"Configuration";
  if ( a5 )
    v10 = L"SecureConfiguration";
  v11 = ATL::CRegKey::QueryStringValue(a4, (const WCHAR *)v10, a2, &v14);
  if ( v11 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_d(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x21u, &WPP_0b241470e4823dda89bf1d6a840d3c4c_Traceguids, v11);
    *(_WORD *)a2 = 0;
  }
}
