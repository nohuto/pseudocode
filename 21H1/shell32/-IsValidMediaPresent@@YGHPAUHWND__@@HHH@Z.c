/*
 * XREFs of ?IsValidMediaPresent@@YGHPAUHWND__@@HHH@Z @ 0x69BFF3B2
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CG?AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z @ 0x69A2E9A0 (-_EnsureUserIntentForDisc@CCDBurn@@CG-AW4DialogResult@CPrepareDiscDialog@@PAUHWND__@@HPBGH@Z.c)
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     ??1CInsertDiscDialog@@AAE@XZ @ 0x69BFF342 (--1CInsertDiscDialog@@AAE@XZ.c)
 *     ?_Init@CInsertDiscDialog@@AAEJXZ @ 0x69BFF5BB (-_Init@CInsertDiscDialog@@AAEJXZ.c)
 *     ?_IsValidMediaPresent@CInsertDiscDialog@@AAEHXZ @ 0x69BFF5E6 (-_IsValidMediaPresent@CInsertDiscDialog@@AAEHXZ.c)
 *     ?_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z @ 0x69BFF83F (-_Show@CInsertDiscDialog@@AAEHPAUHWND__@@@Z.c)
 */

int __userpurge IsValidMediaPresent@<eax>(int a1@<edx>, HWND a2@<ecx>, HWND a3, int a4, int a5, int a6)
{
  int v6; // edi
  HANDLE ProcessHeap; // eax
  _DWORD *v9; // esi
  void *v11; // ecx
  SIZE_T v12; // [esp-4h] [ebp-24h]
  _BYTE v13[16]; // [esp+Ch] [ebp-14h] BYREF
  HWND v14; // [esp+1Ch] [ebp-4h]

  v6 = 2;
  LODWORD(v12) = 52;
  v14 = a2;
  ProcessHeap = GetProcessHeap();
  v9 = HeapAlloc(ProcessHeap, 8u, v12);
  if ( !v9 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v13);
    _CxxThrowException(v11, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  v9[10] = 0;
  *v9 = a1;
  v9[4] = a3;
  v9[5] = 1;
  *((_WORD *)v9 + 2) = 0;
  if ( CInsertDiscDialog::_Init((CInsertDiscDialog *)v9) >= 0 )
  {
    if ( CInsertDiscDialog::_IsValidMediaPresent((CInsertDiscDialog *)v9) )
    {
      v6 = 1;
    }
    else if ( a4 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(
          10,
          (int)WPP_18de106b305a371e9b2cc7d25f1dfaca_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5));
      v6 = CInsertDiscDialog::_Show((CInsertDiscDialog *)v9, v14);
    }
  }
  CInsertDiscDialog::~CInsertDiscDialog((CInsertDiscDialog *)v9);
  operator delete(v9);
  return v6;
}
