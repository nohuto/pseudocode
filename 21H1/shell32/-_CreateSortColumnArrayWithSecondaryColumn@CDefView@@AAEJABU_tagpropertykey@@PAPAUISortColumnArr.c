/*
 * XREFs of ?_CreateSortColumnArrayWithSecondaryColumn@CDefView@@AAEJABU_tagpropertykey@@PAPAUISortColumnArray@@@Z @ 0x69A4A0BC
 * Callers:
 *     ?_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z @ 0x69A4A499 (-_DoColumnClicked@CDefView@@AAEXABU_tagpropertykey@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetDefaultSortDirection@@YGHABU_tagpropertykey@@@Z @ 0x69A3EAEB (-GetDefaultSortDirection@@YGHABU_tagpropertykey@@@Z.c)
 */

int __thiscall CDefView::_CreateSortColumnArrayWithSecondaryColumn(
        CDefView *this,
        const struct _tagpropertykey *a2,
        struct ISortColumnArray **a3)
{
  int SortColumnArray; // esi
  unsigned int v5; // eax
  unsigned int v6; // ecx
  unsigned int v7; // edi
  _DWORD *v8; // ebx
  int v10; // [esp+18h] [ebp-80h]
  unsigned int v11; // [esp+1Ch] [ebp-7Ch]
  void *v12; // [esp+20h] [ebp-78h] BYREF
  unsigned int v13; // [esp+24h] [ebp-74h] BYREF
  _QWORD v14[2]; // [esp+28h] [ebp-70h] BYREF
  _DWORD v15[22]; // [esp+3Ch] [ebp-5Ch] BYREF
  int v16; // [esp+94h] [ebp-4h]

  v12 = 0;
  *a3 = 0;
  v16 = 0;
  SortColumnArray = (*(int (__thiscall **)(_DWORD, _DWORD, GUID *, void **))(**((_DWORD **)this + 211) + 40))(
                      *(_DWORD *)(**((_DWORD **)this + 211) + 40),
                      *((_DWORD *)this + 211),
                      &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54,
                      &v12);
  if ( SortColumnArray >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v12 + 12))(
      *(_DWORD *)(*(_DWORD *)v12 + 12),
      v12,
      &v13);
    v5 = v13;
    if ( *((_DWORD *)this + 213) && v13 > 1 )
    {
      *((_DWORD *)this + 213) = 0;
      v5 = 1;
      v13 = 1;
    }
    v10 = 0;
    v6 = 0;
    v11 = 0;
    v7 = 0;
    if ( !v5 )
      goto LABEL_16;
    v8 = v15;
    do
    {
      if ( v7 >= 4 )
        break;
      if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD *))(*(_DWORD *)v12 + 16))(
             *(_DWORD *)(*(_DWORD *)v12 + 16),
             v12,
             v7,
             v8 - 5) < 0 )
      {
        v6 = v11;
      }
      else
      {
        if ( operator==(a2, v8 - 5) )
        {
          v10 = 1;
          *v8 = 2 * (*v8 != 1) - 1;
        }
        v6 = v11 + 1;
        v8 += 6;
        ++v11;
      }
      ++v7;
    }
    while ( v7 < v13 );
    if ( !v10 && v6 < 4 )
    {
LABEL_16:
      qmemcpy(&v14[3 * v6], a2, 0x14u);
      v15[6 * v6] = GetDefaultSortDirection(a2);
      v6 = v11 + 1;
    }
    SortColumnArray = CreateSortColumnArray(0, v14, v6, &_GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, a3);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v12);
  return SortColumnArray;
}
