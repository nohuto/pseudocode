/*
 * XREFs of ?InsertItem@CItemStore@@UAGJPAUIChildId@@W4ITEM_FLAGS@@PAUIPropertyStore@@PAUtagITEMKEY@@@Z @ 0x69B969A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z @ 0x69AC3095 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QAEJPBUtagITEMKEY@@PAH@Z.c)
 *     ?IUnknown_SetCriticalSection@@YGJPAUICriticalSection@@PAUIUnknown@@@Z @ 0x69B96873 (-IUnknown_SetCriticalSection@@YGJPAUICriticalSection@@PAUIUnknown@@@Z.c)
 *     ?_SelectEntry@CItemStore@@AAEXHPAUITEMENTRY@@@Z @ 0x69B97E1C (-_SelectEntry@CItemStore@@AAEXHPAUITEMENTRY@@@Z.c)
 */

int __stdcall CItemStore::InsertItem(CItemStore *a1, void *a2, int a3, IUnknown *a4, int *a5)
{
  int appended; // ebx
  PVOID ItemPtr; // ebx
  int v7; // eax
  size_t v9; // [esp-4h] [ebp-50h]
  int v10; // [esp-4h] [ebp-50h]
  int v11; // [esp+10h] [ebp-3Ch]
  _BYTE pitem[44]; // [esp+18h] [ebp-34h] BYREF
  int v13; // [esp+44h] [ebp-8h]

  appended = 0;
  *a5 = 0;
  a5[1] = 0;
  v11 = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a1 + 6) + 12))(
    *(_DWORD *)(**((_DWORD **)a1 + 6) + 12),
    *((_DWORD *)a1 + 6));
  if ( *((_DWORD *)a1 + 9) == -1 )
  {
    LODWORD(v9) = 48;
    memset(pitem, 0, v9);
    v13 = -1;
    appended = CDSA_Base<tagITEMKEY>::AppendItem((HDSA *)a1 + 7, pitem, (int *)a1 + 9);
    v11 = appended;
  }
  if ( appended < 0 )
  {
    *((_DWORD *)a1 + 9) = -1;
  }
  else
  {
    v10 = *((_DWORD *)a1 + 9);
    *a5 = v10;
    a5[1] = *((_DWORD *)a1 + 8);
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)a1 + 7), v10);
    *((_DWORD *)a1 + 9) = *((_DWORD *)ItemPtr + 11);
    *((_DWORD *)ItemPtr + 11) = (*((_DWORD *)a1 + 8))++;
    *(_DWORD *)ItemPtr = a2;
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
    IUnknown_SetCriticalSection(*((_DWORD *)a1 + 6), a4);
    IUnknown_Set((IUnknown **)ItemPtr + 3, a4);
    v7 = a3;
    if ( (a3 & 4) != 0 )
    {
      CItemStore::_SelectEntry(a1, *a5, (struct ITEMENTRY *)ItemPtr);
      v7 = a3;
    }
    else
    {
      *((_DWORD *)ItemPtr + 10) = -1;
      *((_DWORD *)ItemPtr + 9) = -1;
    }
    *((_DWORD *)ItemPtr + 2) = v7 | 1;
    appended = v11;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)a1 + 6) + 16))(
    *(_DWORD *)(**((_DWORD **)a1 + 6) + 16),
    *((_DWORD *)a1 + 6));
  return appended;
}
