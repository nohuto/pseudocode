/*
 * XREFs of ?_PositionSelectedItems@CDefView@@AAEXHHH@Z @ 0x69A50A75
 * Callers:
 *     ?_SameViewMoveIcons@CDefView@@AAEXXZ @ 0x69A5116A (-_SameViewMoveIcons@CDefView@@AAEXXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??1?$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ @ 0x698C0CB2 (--1-$ComPtr@VCSimpleItemResourcesEnum@CSimpleItemResources@@@WRL@Microsoft@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __thiscall CDefView::_PositionSelectedItems(CDefView *this, int a2, int a3, int a4)
{
  unsigned int v4; // edi
  int v5; // ecx
  unsigned int v7[2]; // [esp+14h] [ebp-3Ch] BYREF
  _DWORD v8[2]; // [esp+1Ch] [ebp-34h] BYREF
  _DWORD v9[2]; // [esp+24h] [ebp-2Ch] BYREF
  int v10; // [esp+2Ch] [ebp-24h] BYREF
  int v11; // [esp+30h] [ebp-20h]
  unsigned int v12; // [esp+34h] [ebp-1Ch] BYREF
  void *v13; // [esp+38h] [ebp-18h] BYREF
  int v14[4]; // [esp+3Ch] [ebp-14h] BYREF
  int v15; // [esp+4Ch] [ebp-4h]

  v4 = 0;
  v13 = 0;
  v15 = 0;
  if ( (*(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD, GUID *, void **))(**((_DWORD **)this + 195) + 120))(
         *(_DWORD *)(**((_DWORD **)this + 195) + 120),
         *((_DWORD *)this + 195),
         1,
         0,
         &_GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
         &v13) >= 0 )
  {
    v12 = 0;
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v13 + 12))(
      *(_DWORD *)(*(_DWORD *)v13 + 12),
      v13,
      &v12);
    v14[0] = 0;
    LOBYTE(v15) = 1;
    if ( v12 )
    {
      do
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, int *))(*(_DWORD *)v13 + 16))(
               *(_DWORD *)(*(_DWORD *)v13 + 16),
               v13,
               v4,
               &_GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
               v14) )
        {
          break;
        }
        v7[1] = -1;
        v7[0] = v14[0];
        v5 = *((_DWORD *)this + 195);
        if ( a4 )
        {
          v9[0] = a2;
          v9[1] = a3;
          (*(void (__thiscall **)(_DWORD, int, unsigned int *, _DWORD *))(*(_DWORD *)v5 + 104))(
            *(_DWORD *)(*(_DWORD *)v5 + 104),
            v5,
            v7,
            v9);
        }
        else if ( (*(int (__thiscall **)(_DWORD, int, unsigned int *, int *))(*(_DWORD *)v5 + 108))(
                    *(_DWORD *)(*(_DWORD *)v5 + 108),
                    v5,
                    v7,
                    &v10) >= 0 )
        {
          v10 += a2;
          v11 += a3;
          v8[1] = v11;
          v8[0] = v10;
          (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, _DWORD *))(**((_DWORD **)this + 195) + 104))(
            *(_DWORD *)(**((_DWORD **)this + 195) + 104),
            *((_DWORD *)this + 195),
            v7,
            v8);
        }
        Microsoft::WRL::ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>::~ComPtr<CSimpleItemResources::CSimpleItemResourcesEnum>(v14);
        ++v4;
      }
      while ( v4 < v12 );
    }
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(v14);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
}
