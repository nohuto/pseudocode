/*
 * XREFs of ?OnWinEvent@CMenuBand@@UAGJPAUHWND__@@IIJPAJ@Z @ 0x698DEE50
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CToolBand@@UAGKXZ @ 0x698CED90 (-Release@CToolBand@@UAGKXZ.c)
 *     ?ResizeMenuBar@CMenuBand@@QAEXXZ @ 0x698CFBC0 (-ResizeMenuBar@CMenuBand@@QAEXXZ.c)
 *     ?_CallCB@CMenuBand@@AAEJKIJ@Z @ 0x698CFC8F (-_CallCB@CMenuBand@@AAEJKIJ@Z.c)
 *     ?Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z @ 0x698CFEDE (-Init@CMenuBandMetrics@@QAEXPAUHWND__@@@Z.c)
 *     ?SetMenuBandMetrics@CMenuToolbarBase@@QAEXPAVCMenuBandMetrics@@@Z @ 0x698D05D3 (-SetMenuBandMetrics@CMenuToolbarBase@@QAEXPAVCMenuBandMetrics@@@Z.c)
 *     ??1CMenuBandMetrics@@AAE@XZ @ 0x698D0F3A (--1CMenuBandMetrics@@AAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?SHIsExplorerIniChange@@YGKIJ@Z @ 0x69CDB819 (-SHIsExplorerIniChange@@YGKIJ@Z.c)
 */

int __stdcall CMenuBand::OnWinEvent(CMenuBand *this, HWND a2, unsigned int a3, unsigned int a4, int a5, int *a6)
{
  int v6; // edi
  int v7; // eax
  int v8; // eax
  int v9; // eax
  HANDLE ProcessHeap; // eax
  CMenuBandMetrics *v11; // eax
  CMenuBandMetrics *v12; // ecx
  CMenuBandMetrics *v13; // esi
  int v15; // eax
  int v16; // ecx
  int v17; // edx
  int v18; // ecx
  CMenuToolbarBase *v19; // ecx
  CMenuToolbarBase *v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int (__thiscall *v24)(_DWORD, _DWORD, HWND, unsigned int, unsigned int, int, int *); // ecx
  int v25; // ecx
  int (__thiscall *v26)(_DWORD, _DWORD, HWND, unsigned int, unsigned int, int, int *); // ecx
  void *v28; // ecx
  SIZE_T v29; // [esp+24h] [ebp-4Ch]
  int v30; // [esp+2Ch] [ebp-44h]
  CMenuBandMetrics *v31; // [esp+3Ch] [ebp-34h]
  unsigned int v32; // [esp+44h] [ebp-2Ch] BYREF
  int v33; // [esp+48h] [ebp-28h] BYREF
  tagRECT rc2; // [esp+4Ch] [ebp-24h] BYREF
  tagRECT Rect; // [esp+5Ch] [ebp-14h] BYREF

  v6 = 0;
  ++*((_DWORD *)this - 8);
  v7 = 0;
  if ( a3 == 21 )
    goto LABEL_9;
  if ( a3 != 26 )
  {
    if ( a3 != 126 )
      goto LABEL_10;
    goto LABEL_9;
  }
  if ( !a5 || (SHIsExplorerIniChange(HIDWORD(v29), v30) & 0x3D0) != 0 || a4 == 4133 || (v7 = 0, a4 == 4131) )
LABEL_9:
    v7 = 1;
LABEL_10:
  if ( (*((_BYTE *)this + 124) & 1) != 0 && v7 && (v8 = *((_DWORD *)this + 22)) != 0 && !*(_DWORD *)(v8 + 44) )
  {
    *(_DWORD *)(v8 + 44) = 1;
    v9 = *((_DWORD *)this + 14);
    if ( v9 && *(_DWORD *)(v9 + 8) )
    {
      LODWORD(v29) = 88;
      ProcessHeap = GetProcessHeap();
      v11 = (CMenuBandMetrics *)HeapAlloc(ProcessHeap, 8u, v29);
      v12 = v11;
      v31 = v11;
      if ( !v11 )
      {
        std::bad_alloc::bad_alloc((std::bad_alloc *)&rc2);
        _CxxThrowException(v28, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
      }
      *(_DWORD *)v11 = &CMenuBandMetrics::`vftable';
      *((_DWORD *)v11 + 21) = 1;
      v13 = (CMenuBandMetrics *)*((_DWORD *)this + 23);
      *((_DWORD *)this + 23) = 0;
      if ( v13 )
      {
        if ( (*((_DWORD *)v13 + 21))-- == 1 )
        {
          CMenuBandMetrics::~CMenuBandMetrics(v13);
          operator delete(v13, (const struct std::nothrow_t *)0x58);
          v12 = v31;
        }
      }
      v15 = *((_DWORD *)this + 14);
      *((_DWORD *)this + 23) = v12;
      CMenuBandMetrics::Init(v12, *(HWND *)(v15 + 8));
      v16 = *((_DWORD *)this + 23);
      v32 = *(_DWORD *)(v16 + 56);
      v33 = *(_DWORD *)(v16 + 64);
      if ( !CMenuBand::_CallCB((CMenuBand *)((char *)this - 64), 0x38u, (unsigned int)&v32, (int)&v33) )
      {
        v17 = *((_DWORD *)this + 23);
        v18 = v33;
        *(_DWORD *)(v17 + 56) = v32;
        *(_DWORD *)(v17 + 64) = v18;
      }
      v19 = (CMenuToolbarBase *)*((_DWORD *)this + 12);
      if ( v19 )
        CMenuToolbarBase::SetMenuBandMetrics(v19, *((struct CMenuBandMetrics **)this + 23));
      v20 = (CMenuToolbarBase *)*((_DWORD *)this + 13);
      if ( v20 )
        CMenuToolbarBase::SetMenuBandMetrics(v20, *((struct CMenuBandMetrics **)this + 23));
      CMenuBand::_CallCB((CMenuBand *)((char *)this - 64), 0x10u, a4, a5);
      *((_DWORD *)this + 31) |= 0x80000u;
      GetClientRect(*((HWND *)this + 9), &Rect);
      CMenuBand::ResizeMenuBar((CMenuBand *)((char *)this - 64));
      GetClientRect(*((HWND *)this + 9), &rc2);
      if ( EqualRect(&Rect, &rc2) && (*((_DWORD *)this + 31) & 0x10000) != 0 )
      {
        (*(void (__thiscall **)(_DWORD))(**((_DWORD **)this + 14) + 84))(*((_DWORD *)this + 14));
        v6 = 0;
      }
    }
    v21 = *((_DWORD *)this + 12);
    if ( v21 )
      v6 = (*(int (__thiscall **)(_DWORD, int, HWND, unsigned int, unsigned int, int, int *))(*(_DWORD *)v21 + 12))(
             *(_DWORD *)(*(_DWORD *)v21 + 12),
             v21,
             a2,
             a3,
             a4,
             a5,
             a6);
    v22 = *((_DWORD *)this + 13);
    if ( v22 )
      v6 = (*(int (__thiscall **)(_DWORD, int, HWND, unsigned int, unsigned int, int, int *))(*(_DWORD *)v22 + 12))(
             *(_DWORD *)(*(_DWORD *)v22 + 12),
             v22,
             a2,
             a3,
             a4,
             a5,
             a6);
    --*(_DWORD *)(*((_DWORD *)this + 22) + 44);
  }
  else
  {
    v23 = *((_DWORD *)this + 12);
    if ( v23
      && !(*(int (__thiscall **)(_DWORD, int, HWND))(*(_DWORD *)v23 + 16))(*(_DWORD *)(*(_DWORD *)v23 + 16), v23, a2) )
    {
      v24 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, unsigned int, unsigned int, int, int *))(**((_DWORD **)this + 12)
                                                                                               + 12);
      v6 = v24(v24, *((_DWORD *)this + 12), a2, a3, a4, a5, a6);
    }
    v25 = *((_DWORD *)this + 13);
    if ( v25
      && !(*(int (__thiscall **)(_DWORD, int, HWND))(*(_DWORD *)v25 + 16))(*(_DWORD *)(*(_DWORD *)v25 + 16), v25, a2) )
    {
      v26 = *(int (__thiscall **)(_DWORD, _DWORD, HWND, unsigned int, unsigned int, int, int *))(**((_DWORD **)this + 13)
                                                                                               + 12);
      v6 = v26(v26, *((_DWORD *)this + 13), a2, a3, a4, a5, a6);
    }
  }
  CToolBand::Release((CMenuBand *)((char *)this - 64));
  return v6;
}
