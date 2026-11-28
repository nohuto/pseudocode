/*
 * XREFs of ?_GetFontMetrics@CMenuBand@@AAEXXZ @ 0x698CF2B3
 * Callers:
 *     ?ShowDW@CMenuBand@@UAGJH@Z @ 0x698CF0E0 (-ShowDW@CMenuBand@@UAGJH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F (-_CallCB@CMenuBand@@AAEJKIJ@Z.c)
 *     ?Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFEDE (-Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 */

void __thiscall CMenuBand::_GetFontMetrics(CMenuBand *this)
{
  char *v2; // edi
  CMenuBandMetrics *v3; // eax
  HANDLE ProcessHeap; // eax
  int v5; // ecx
  int v6; // ecx
  int v7; // edx
  int v8; // ecx
  void *v9; // ecx
  SIZE_T v10; // [esp-4h] [ebp-2Ch]
  VARIANTARG pvarg; // [esp+8h] [ebp-20h] BYREF
  int v12; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v13; // [esp+20h] [ebp-8h] BYREF

  v2 = (char *)this + 156;
  v3 = (CMenuBandMetrics *)*((_DWORD *)this + 39);
  if ( (*((_BYTE *)this + 188) & 1) != 0 )
  {
    if ( !v3 )
    {
      LODWORD(v10) = 88;
      ProcessHeap = GetProcessHeap();
      v3 = (CMenuBandMetrics *)HeapAlloc(ProcessHeap, 8u, v10);
      if ( !v3 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)&pvarg.decVal.Hi32);
        _CxxThrowException(v9, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *(_DWORD *)v3 = &CMenuBandMetrics::`vftable';
      *((_DWORD *)v3 + 21) = 1;
      *((_DWORD *)this + 39) = v3;
    }
    v5 = *((_DWORD *)this + 30);
    if ( v5 && *(_DWORD *)(v5 + 8) )
    {
      CMenuBandMetrics::Init(v3, *(HWND *)(v5 + 8));
      v6 = *((_DWORD *)this + 39);
      v13 = *(_DWORD *)(v6 + 56);
      v12 = *(_DWORD *)(v6 + 64);
      if ( !CMenuBand::_CallCB(this, 0x38u, (unsigned int)&v13, (int)&v12) )
      {
        v7 = *((_DWORD *)this + 39);
        v8 = v12;
        *(_DWORD *)(v7 + 56) = v13;
        *(_DWORD *)(v7 + 64) = v8;
      }
    }
  }
  else if ( !v3
         && (int)IUnknown_QueryServiceExec(*((_DWORD *)this + 1), &SID_SMenuBandTop, &CLSID_MenuBand, 1, 0, 0, &pvarg) >= 0 )
  {
    if ( pvarg.vt == 13 && pvarg.lVal )
      (**(void (__thiscall ***)(_DWORD, LONG, int *, char *))pvarg.lVal)(
        **(_DWORD **)pvarg.lVal,
        pvarg.lVal,
        dword_69856860,
        v2);
    VariantClear(&pvarg);
  }
}
