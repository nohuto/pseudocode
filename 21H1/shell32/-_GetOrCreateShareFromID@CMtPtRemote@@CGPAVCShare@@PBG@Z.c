/*
 * XREFs of ?_GetOrCreateShareFromID@CMtPtRemote@@CGPAVCShare@@PBG@Z @ 0x69C5277B
 * Callers:
 *     ?_Init@CMtPtRemote@@AAEJPBG0H@Z @ 0x69C528D7 (-_Init@CMtPtRemote@@AAEJPBG0H@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ??0CShare@@QAE@XZ @ 0x69C51DD4 (--0CShare@@QAE@XZ.c)
 *     ?Release@CShare@@QAEKXZ @ 0x69C52405 (-Release@CShare@@QAEKXZ.c)
 */

struct CShare *__thiscall CMtPtRemote::_GetOrCreateShareFromID(const WCHAR *this)
{
  _RTL_CRITICAL_SECTION *v1; // eax
  int *v2; // ebx
  int v3; // ebx
  int v4; // edi
  int v5; // eax
  LPCWSTR *Ptr; // eax
  CShare *v7; // esi
  CShare *v8; // eax
  PWSTR v9; // eax
  PWSTR v10; // eax
  PWSTR v11; // edx
  WCHAR v12; // cx
  int v13; // eax
  int v14; // ecx
  _RTL_CRITICAL_SECTION *v15; // eax
  INT_PTR v17; // [esp-4h] [ebp-18h]

  v1 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v1 + 1);
  v2 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 132);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = 0;
  if ( v3 <= 0 )
    goto LABEL_12;
  while ( 1 )
  {
    v5 = Global_WindowsStorage_Untyped_MountPoint();
    LODWORD(v17) = v4;
    Ptr = (LPCWSTR *)g_pfn_DPA_GetPtr(*(HDPA *)(v5 + 132), v17);
    v7 = (CShare *)Ptr;
    if ( Ptr )
      break;
LABEL_8:
    if ( ++v4 >= v3 )
      goto LABEL_11;
  }
  if ( lstrcmpiW(Ptr[39], this) )
  {
    v7 = 0;
    goto LABEL_8;
  }
  _InterlockedIncrement((volatile signed __int32 *)v7 + 43);
LABEL_11:
  if ( !v7 )
  {
LABEL_12:
    v8 = (CShare *)operator new(0xB0u);
    if ( v8 )
      v7 = CShare::CShare(v8);
    else
      v7 = 0;
    if ( v7 )
    {
      v9 = StrDupW(this);
      *((_DWORD *)v7 + 39) = v9;
      if ( !v9 )
        goto LABEL_23;
      v10 = StrDupW(this);
      v11 = v10;
      *((_DWORD *)v7 + 40) = v10;
      if ( !v10 )
        goto LABEL_23;
      v12 = *v10;
      if ( *v10 )
      {
        do
        {
          if ( v12 == 92 )
            *v11 = 35;
          v12 = *++v11;
        }
        while ( *v11 );
      }
      v13 = Global_WindowsStorage_Untyped_MountPoint();
      if ( CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr((HDPA *)(v13 + 132), v7, v14) < 0 )
      {
LABEL_23:
        CShare::Release(v7);
        v7 = 0;
      }
    }
  }
  v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v15 + 1);
  return v7;
}
