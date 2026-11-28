/*
 * XREFs of ?ShowContextMenu@CListViewHost@@UAGJPBUtagPOINT@@@Z @ 0x69C03860
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z @ 0x6992B5DD (-_GetHost@CListViewHost@@AAEJPAPAUIListControlHost@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __stdcall CListViewHost::ShowContextMenu(CListViewHost *this, const struct tagPOINT *a2)
{
  HWND Focus; // eax
  int (__thiscall *v3)(_DWORD, _DWORD, unsigned int, int, int, unsigned int *); // ecx
  bool v4; // zf
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int v6; // edx
  int (__thiscall *v7)(_DWORD, _DWORD, int, unsigned int, int, _DWORD *); // ecx
  int v8; // eax
  LONG v9; // eax
  int v10; // ecx
  unsigned int v11; // edx
  int v12; // ebx
  int (__thiscall *v13)(_DWORD, _DWORD, unsigned int, int, int, _DWORD *); // ecx
  int (__thiscall *v14)(_DWORD, _DWORD, unsigned int *); // ecx
  int (__thiscall *v15)(_DWORD, _DWORD, int, _DWORD *); // ecx
  int Host; // esi
  int v17; // ecx
  int v18; // eax
  _DWORD v20[4]; // [esp+10h] [ebp-5Ch] BYREF
  _DWORD v21[4]; // [esp+20h] [ebp-4Ch] BYREF
  unsigned int v22; // [esp+30h] [ebp-3Ch] BYREF
  _DWORD v23[2]; // [esp+34h] [ebp-38h] BYREF
  unsigned int v24; // [esp+3Ch] [ebp-30h] BYREF
  int v25; // [esp+40h] [ebp-2Ch]
  unsigned int v26; // [esp+44h] [ebp-28h] BYREF
  unsigned int v27; // [esp+48h] [ebp-24h] BYREF
  int v28; // [esp+4Ch] [ebp-20h]
  struct IListControlHost *v29; // [esp+50h] [ebp-1Ch] BYREF
  tagPOINT Points; // [esp+54h] [ebp-18h] BYREF
  int v31; // [esp+68h] [ebp-4h]

  v27 = -1;
  v28 = -1;
  if ( IsWindowVisible(*((HWND *)this + 112)) )
  {
    Focus = GetFocus();
    if ( !SHIsChildOrSelf(*((_DWORD *)this + 112), Focus) )
    {
      v3 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, int, unsigned int *))(**((_DWORD **)this + 119) + 164);
      if ( v3(v3, *((_DWORD *)this + 119), v27, v28, 2, &v27) < 0 )
        v27 = -1;
    }
  }
  Points.x = 0;
  Points.y = 0;
  if ( a2 )
  {
    Points = *a2;
    goto LABEL_28;
  }
  v4 = (*((_DWORD *)this + 114) & 0x200) == 0;
  v26 = -1;
  if ( v4
    || ((v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 119) + 440),
         v5(v5, *((_DWORD *)this + 119), &v26) >= 0)
      ? (v6 = v26)
      : (v6 = -1, v26 = -1),
        v6 == -1) )
  {
    if ( v27 == -1 )
    {
      if ( (*((_BYTE *)this + 576) & 0x20) == 0 )
        goto LABEL_27;
      v14 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 119) + 376);
      if ( v14(v14, *((_DWORD *)this + 119), &v22) < 0 )
        goto LABEL_27;
      if ( (int)v22 <= 0 )
        goto LABEL_27;
      v15 = *(int (__thiscall **)(_DWORD, _DWORD, int, _DWORD *))(**((_DWORD **)this + 119) + 368);
      if ( v15(v15, *((_DWORD *)this + 119), 1, v20) < 0 )
        goto LABEL_27;
      Points.x = v20[0];
      v9 = v20[1];
      goto LABEL_26;
    }
    v10 = *((_DWORD *)this + 119);
    v24 = -1;
    v25 = -1;
    (*(void (__thiscall **)(_DWORD, int, int, int, int, unsigned int *))(*(_DWORD *)v10 + 164))(
      *(_DWORD *)(*(_DWORD *)v10 + 164),
      v10,
      -1,
      -1,
      3,
      &v24);
    v11 = v24;
    if ( v24 == -1 )
    {
      v11 = v27;
      v12 = v28;
      v24 = v27;
      v25 = v28;
    }
    else
    {
      v12 = v25;
    }
    v13 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, int, _DWORD *))(**((_DWORD **)this + 119) + 140);
    if ( v13(v13, *((_DWORD *)this + 119), v11, v12, 1, v21) < 0 )
      goto LABEL_27;
    Points.x = (v21[0] + v21[2]) / 2;
    v8 = v21[1] + v21[3];
LABEL_14:
    v9 = v8 / 2;
LABEL_26:
    Points.y = v9;
    goto LABEL_27;
  }
  v7 = *(int (__thiscall **)(_DWORD, _DWORD, int, unsigned int, int, _DWORD *))(**((_DWORD **)this + 119) + 404);
  if ( v7(v7, *((_DWORD *)this + 119), 1, v6, 2, v23) >= 0 )
  {
    Points.x = (int)(v23[0] + v24) / 2;
    v8 = v23[1] + v25;
    goto LABEL_14;
  }
LABEL_27:
  MapWindowPoints(*((HWND *)this + 112), 0, &Points, 1u);
LABEL_28:
  v29 = 0;
  v31 = 0;
  Host = CListViewHost::_GetHost((CListViewHost *)((char *)this - 36), &v29);
  if ( Host >= 0 )
  {
    v17 = *(_DWORD *)v29;
    if ( v27 == -1 )
      v18 = (*(int (__thiscall **)(_DWORD, struct IListControlHost *, tagPOINT *))(v17 + 20))(
              *(_DWORD *)(v17 + 20),
              v29,
              &Points);
    else
      v18 = (*(int (__thiscall **)(_DWORD, struct IListControlHost *, tagPOINT *))(v17 + 16))(
              *(_DWORD *)(v17 + 16),
              v29,
              &Points);
    Host = v18;
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v29);
  return Host;
}
