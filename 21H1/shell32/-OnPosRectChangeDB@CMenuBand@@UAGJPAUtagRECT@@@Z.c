/*
 * XREFs of ?OnPosRectChangeDB@CMenuBand@@UAGJPAUtagRECT@@@Z @ 0x69CD54C0
 * Callers:
 *     ?NegotiateSize@CMenuToolbarBase@@UAEXXZ @ 0x69CDF0D0 (-NegotiateSize@CMenuToolbarBase@@UAEXXZ.c)
 *     ?NegotiateSize@CMenuSFToolbar@@UAEXXZ @ 0x69CE30D0 (-NegotiateSize@CMenuSFToolbar@@UAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CMenuBand::OnPosRectChangeDB(CMenuBand *this, struct tagRECT *a2)
{
  CMenuBand *v2; // ecx
  int v3; // edx
  int v4; // eax
  int v5; // edi
  int v6; // edi
  CMenuBand *v7; // eax
  _DWORD *v8; // edi
  bool v9; // zf
  LONG v10; // eax
  LONG bottom; // ecx
  LONG v12; // esi
  LONG v13; // eax
  _DWORD *v14; // ecx
  struct tagRECT v16; // [esp+14h] [ebp-3Ch] BYREF
  int v17; // [esp+24h] [ebp-2Ch] BYREF
  int v18; // [esp+28h] [ebp-28h]
  int v19; // [esp+2Ch] [ebp-24h] BYREF
  int v20; // [esp+30h] [ebp-20h]
  unsigned int v21; // [esp+34h] [ebp-1Ch] BYREF
  LONG v22; // [esp+38h] [ebp-18h]
  LONG right; // [esp+3Ch] [ebp-14h]
  LONG v24; // [esp+40h] [ebp-10h]
  int v25; // [esp+44h] [ebp-Ch] BYREF
  int v26; // [esp+48h] [ebp-8h]

  v2 = this;
  v3 = 0;
  v21 = 0;
  v26 = 0;
  v22 = 0;
  right = 0;
  v24 = 0;
  v4 = 0;
  v5 = *((_DWORD *)this + 15);
  v25 = 0;
  if ( v5 )
  {
    (*(void (__thiscall **)(int, int *))(*(_DWORD *)v5 + 92))(v5, &v25);
    v3 = v26;
    v4 = v25;
    v2 = this;
  }
  v6 = *((_DWORD *)v2 + 16);
  v17 = v4;
  v18 = v3;
  if ( v6 && ((*(void (__thiscall **)(int, int *))(*(_DWORD *)v6 + 92))(v6, &v17), v4 = v25, v3 = v26, v17 > v25) )
  {
    v19 = v17;
    v20 = v18;
  }
  else
  {
    v19 = v4;
    v20 = v3;
  }
  v7 = this;
  v8 = (_DWORD *)*((_DWORD *)this + 15);
  if ( v8 )
  {
    v9 = (v8[6] & 0x10000000) == 0;
    right = a2->right;
    if ( v9 )
    {
      bottom = a2->bottom;
      v12 = bottom - v3;
      v10 = bottom;
      v21 = 0;
      v22 = bottom - v3;
    }
    else
    {
      v10 = a2->bottom;
      bottom = v3;
      v12 = v22;
    }
    v13 = v10 - a2->top;
    v24 = bottom;
    if ( bottom - v12 > v13 )
      v24 = v12 + v13;
    (*(void (__thiscall **)(_DWORD *, int *, unsigned int *, _DWORD))(*v8 + 88))(v8, &v19, &v21, 0);
    v7 = this;
  }
  v14 = (_DWORD *)*((_DWORD *)v7 + 16);
  if ( v14 )
  {
    v16 = *a2;
    if ( (v14[6] & 0x10000000) != 0 )
      v16.bottom = v22 + a2->bottom - v24;
    else
      v16.top = v24 + a2->top - v22;
    (*(void (__thiscall **)(_DWORD *, int *, struct tagRECT *, _DWORD))(*v14 + 88))(v14, &v19, &v16, 0);
  }
  return 0;
}
