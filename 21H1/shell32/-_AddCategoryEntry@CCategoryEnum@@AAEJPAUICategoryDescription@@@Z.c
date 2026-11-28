/*
 * XREFs of ?_AddCategoryEntry@CCategoryEnum@@AAEJPAUICategoryDescription@@@Z @ 0x69AC3A5B
 * Callers:
 *     ?_CategorizeItems@CCategoryEnum@@AAEJXZ @ 0x69AC3C96 (-_CategorizeItems@CCategoryEnum@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellItem@@PAH@Z @ 0x69A20036 (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QAEJPAUIShellI.c)
 *     ??0CCategoryEntry@@QAE@KPAUICategoryDescription@@@Z @ 0x69AC2DD9 (--0CCategoryEntry@@QAE@KPAUICategoryDescription@@@Z.c)
 *     ??_GCCategoryEntry@@QAEPAXI@Z @ 0x69AC2FA1 (--_GCCategoryEntry@@QAEPAXI@Z.c)
 */

int __thiscall CCategoryEnum::_AddCategoryEntry(HDPA *this, struct ICategoryDescription *a2)
{
  int appended; // esi
  HANDLE ProcessHeap; // eax
  void *v5; // eax
  CCategoryEntry *v6; // eax
  int v7; // ecx
  CCategoryEntry *v8; // edi
  unsigned __int8 *v9; // ecx
  int *v10; // eax
  int v11; // eax
  void *v13; // ecx
  SIZE_T v14; // [esp-4h] [ebp-3Ch]
  _BYTE v15[12]; // [esp+10h] [ebp-28h] BYREF
  HDPA *v16; // [esp+1Ch] [ebp-1Ch]
  void *lpMem; // [esp+20h] [ebp-18h] BYREF
  unsigned __int8 Src[4]; // [esp+24h] [ebp-14h] BYREF
  int v19; // [esp+34h] [ebp-4h]

  v16 = this;
  appended = (*(int (__thiscall **)(_DWORD, struct ICategoryDescription *, unsigned __int8 *))(*(_DWORD *)a2 + 12))(
               *(_DWORD *)(*(_DWORD *)a2 + 12),
               a2,
               Src);
  if ( appended >= 0 )
  {
    LODWORD(v14) = 16;
    appended = -2147024882;
    ProcessHeap = GetProcessHeap();
    v5 = HeapAlloc(ProcessHeap, 8u, v14);
    if ( !v5 )
    {
      std::bad_alloc::bad_alloc((std::bad_alloc *)v15);
      _CxxThrowException(v13, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
    }
    lpMem = v5;
    v19 = 0;
    v6 = CCategoryEntry::CCategoryEntry((CCategoryEntry *)v5, *(unsigned int *)Src, a2);
    v19 = -1;
    v8 = v6;
    if ( v6 )
    {
      appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(this + 28, v6, v7);
      if ( appended < 0 )
      {
        CCategoryEntry::`scalar deleting destructor'(v8, (unsigned int)v9);
      }
      else
      {
        v10 = (int *)this[28];
        if ( v10 )
          v11 = *v10;
        else
          v11 = 0;
        lpMem = (void *)(v11 - 1);
        return CByteHashTable::_AddUpdateItem(
                 (CByteHashTable *)(v16 + 30),
                 (int)this,
                 1,
                 Src,
                 4u,
                 (const unsigned __int8 *)&lpMem,
                 4u,
                 v9,
                 0);
      }
    }
  }
  return appended;
}
