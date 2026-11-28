/*
 * XREFs of ?_DropdownItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CCFAE3
 * Callers:
 *     ?_OnNotify@CISFBand@@MAEJPAUtagNMHDR@@@Z @ 0x69CD0400 (-_OnNotify@CISFBand@@MAEJPAUtagNMHDR@@@Z.c)
 *     ?_TryCascadingItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z @ 0x69CD0718 (-_TryCascadingItem@CISFBand@@IAEJPBU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _ILCombine@8 @ 0x6993F810 (_ILCombine@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ??0CISFMenuCallback@@QAE@XZ @ 0x69CDBABD (--0CISFMenuCallback@@QAE@XZ.c)
 *     ?Release@CISFMenuCallback@@UAGKXZ @ 0x69CDBC80 (-Release@CISFMenuCallback@@UAGKXZ.c)
 *     ?SetSite@CISFMenuCallback@@UAGJPAUIUnknown@@@Z @ 0x69CDBCA0 (-SetSite@CISFMenuCallback@@UAGJPAUIUnknown@@@Z.c)
 */

int __thiscall CISFBand::_DropdownItem(CISFBand *this, ITEMIDLIST *pidl2, unsigned int wParam)
{
  const ITEMIDLIST *v4; // eax
  LPITEMIDLIST v5; // ebx
  int (__thiscall *v6)(_DWORD, _DWORD, LPVOID, _DWORD, GUID *, void **); // ecx
  HANDLE ProcessHeap; // eax
  CISFMenuCallback *v8; // eax
  CISFMenuCallback *v9; // ebx
  int v10; // esi
  void *v12; // ecx
  SIZE_T v13; // [esp+40h] [ebp-44h]
  LPARAM v14; // [esp+44h] [ebp-40h]
  ITEMIDLIST *v15; // [esp+54h] [ebp-30h]
  int v16; // [esp+58h] [ebp-2Ch]
  LPVOID ppv; // [esp+5Ch] [ebp-28h] BYREF
  void *v18; // [esp+60h] [ebp-24h] BYREF
  _DWORD v19[3]; // [esp+64h] [ebp-20h] BYREF
  tagPOINT Points; // [esp+70h] [ebp-14h] BYREF
  int v21; // [esp+78h] [ebp-Ch]

  v16 = -2147467259;
  ppv = pidl2;
  v4 = (const ITEMIDLIST *)*((_DWORD *)this + 51);
  if ( v4 )
  {
    if ( *((_DWORD *)this + 52) )
    {
      v5 = ILCombine(v4, pidl2);
      v15 = v5;
      if ( v5 )
      {
        v6 = *(int (__thiscall **)(_DWORD, _DWORD, LPVOID, _DWORD, GUID *, void **))(**((_DWORD **)this + 52) + 20);
        if ( v6(v6, *((_DWORD *)this + 52), ppv, 0, &_GUID_000214e6_0000_0000_c000_000000000046, &v18) >= 0 )
        {
          SendMessageW(*((HWND *)this + 55), 0x433u, __PAIR64__(&Points, wParam), v14);
          MapWindowPoints(*((HWND *)this + 55), 0, &Points, 2u);
          if ( CoCreateInstance(&CLSID_TrackShellMenu, 0, 1u, &_GUID_8278f932_2a3e_11d2_838f_00c04fd918d0, &ppv) >= 0 )
          {
            LODWORD(v13) = 28;
            ProcessHeap = GetProcessHeap();
            v8 = (CISFMenuCallback *)HeapAlloc(ProcessHeap, 8u, v13);
            if ( !v8 )
            {
              std::bad_alloc::bad_alloc((std::bad_alloc *)v19);
              _CxxThrowException(v12, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
            }
            v9 = CISFMenuCallback::CISFMenuCallback(v8);
            v10 = *(_DWORD *)ppv;
            if ( v9 )
            {
              (*(void (__thiscall **)(_DWORD, LPVOID, CISFMenuCallback *, _DWORD, _DWORD, int))(v10 + 12))(
                *(_DWORD *)(v10 + 12),
                ppv,
                v9,
                0,
                0,
                268500996);
              CISFMenuCallback::SetSite((CISFMenuCallback *)((char *)v9 + 4), *((IUnknown **)this + 1));
            }
            else
            {
              (*(void (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD, _DWORD, int))(v10 + 12))(
                *(_DWORD *)(v10 + 12),
                ppv,
                0,
                0,
                0,
                268435460);
            }
            if ( (*(int (__thiscall **)(_DWORD, LPVOID, void *, ITEMIDLIST *, _DWORD, int))(*(_DWORD *)ppv + 20))(
                   *(_DWORD *)(*(_DWORD *)ppv + 20),
                   ppv,
                   v18,
                   v15,
                   0,
                   268435464) >= 0 )
            {
              v19[0] = Points.x;
              v19[1] = v21;
              v16 = (*(int (__thiscall **)(_DWORD, LPVOID, _DWORD, _DWORD *, tagPOINT *, unsigned int))(*(_DWORD *)ppv + 52))(
                      *(_DWORD *)(*(_DWORD *)ppv + 52),
                      ppv,
                      *((_DWORD *)this + 55),
                      v19,
                      &Points,
                      0x80000000);
            }
            if ( v9 )
              CISFMenuCallback::Release(v9);
            (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
            v5 = v15;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v18 + 8))(*(_DWORD *)(*(_DWORD *)v18 + 8), v18);
        }
        CoTaskMemFree(v5);
      }
    }
  }
  return v16;
}
