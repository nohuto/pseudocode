/*
 * XREFs of ?AutoSizeAllColumns@CDefView@@UAGXXZ @ 0x69A3C400
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z @ 0x69A439A0 (-OnVisibleColumnMenu@CDefView@@UAGJU_tagpropertykey@@PBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __stdcall CDefView::AutoSizeAllColumns(CDefView *this)
{
  HWND v1; // eax
  int (__thiscall *v2)(_DWORD, _DWORD, int, GUID *, void **); // ecx
  signed int i; // ebx
  HWND v4; // eax
  LPARAM v5; // [esp+0h] [ebp-3Ch]
  unsigned int v6[5]; // [esp+10h] [ebp-2Ch] BYREF
  unsigned int v7; // [esp+24h] [ebp-18h] BYREF
  void *v8[5]; // [esp+28h] [ebp-14h] BYREF

  v1 = (HWND)*((_DWORD *)this + 37);
  if ( v1 )
    SendMessageW(v1, 0xBu, 0LL, v5);
  v8[0] = 0;
  v8[4] = 0;
  v2 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, void **))(**((_DWORD **)this + 158) + 60);
  if ( v2(v2, *((_DWORD *)this + 158), 1, &_GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, v8) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v8[0] + 12))(
      *(_DWORD *)(*(_DWORD *)v8[0] + 12),
      v8[0],
      &v7);
    for ( i = 0; i < (int)v7; ++i )
    {
      if ( (*(int (__thiscall **)(_DWORD, void *, signed int, unsigned int *))(*(_DWORD *)v8[0] + 16))(
             *(_DWORD *)(*(_DWORD *)v8[0] + 16),
             v8[0],
             i,
             v6) >= 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int *, int))(**((_DWORD **)this + 142) + 144))(
          *(_DWORD *)(**((_DWORD **)this + 142) + 144),
          *((_DWORD *)this + 142),
          v6,
          1);
    }
  }
  v4 = (HWND)*((_DWORD *)this + 37);
  if ( v4 )
    SendMessageW(v4, 0xBu, 1uLL, v5);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
}
