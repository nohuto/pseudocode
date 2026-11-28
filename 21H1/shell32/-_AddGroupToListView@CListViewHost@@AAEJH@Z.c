/*
 * XREFs of ?_AddGroupToListView@CListViewHost@@AAEJH@Z @ 0x69C03D32
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AAEJIH@Z @ 0x69C05252 (-_InsertGroup@CListViewHost@@AAEJIH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CListViewHost::_AddGroupToListView(CListViewHost *this, int i)
{
  _DWORD **ItemPtr; // edi
  int v3; // ebx
  void (__thiscall *v4)(_DWORD, _DWORD *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, char *); // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, _DWORD *, unsigned int *); // ecx
  int v6; // esi
  struct _DSA *v8; // [esp+20h] [ebp-B0h]
  CListViewHost *StackCookie; // [esp+34h] [ebp-9Ch]
  _DWORD StackCookie_4[8]; // [esp+38h] [ebp-98h] BYREF
  int v11; // [esp+58h] [ebp-78h]
  unsigned int v12; // [esp+9Ch] [ebp-34h] BYREF
  ULONG v13; // [esp+A0h] [ebp-30h] BYREF
  char v14[4]; // [esp+A4h] [ebp-2Ch] BYREF
  PROPVARIANT propvarIn; // [esp+A8h] [ebp-28h] BYREF
  PROPVARIANT pvar; // [esp+B8h] [ebp-18h] BYREF

  v8 = (struct _DSA *)*((_DWORD *)this + 22);
  StackCookie = this;
  v12 = i;
  ItemPtr = (_DWORD **)g_pfn_DSA_GetItemPtr(v8, i);
  StackCookie_4[6] = i;
  StackCookie_4[0] = 96;
  StackCookie_4[1] = 21;
  v3 = 0;
  v4 = *(void (__thiscall **)(_DWORD, _DWORD *, _DWORD, const PROPERTYKEY *, PROPVARIANT *, char *))(*ItemPtr[1] + 12);
  v4(v4, ItemPtr[1], 0, &PKEY_ItemNameDisplay, &propvarIn, v14);
  StackCookie_4[2] = PropVariantToStringWithDefault(&propvarIn, &pszSubIdList);
  (*(void (__thiscall **)(_DWORD, _DWORD *, _DWORD, int *, PROPVARIANT *, char *))(*ItemPtr[1] + 12))(
    *(_DWORD *)(*ItemPtr[1] + 12),
    ItemPtr[1],
    0,
    PKEY_CategoryInfoFlags,
    &pvar,
    v14);
  v13 = PropVariantToUInt32WithDefault(&pvar, 0);
  (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD *, ULONG *))(**((_DWORD **)StackCookie + 156) + 172))(
    *(_DWORD *)(**((_DWORD **)StackCookie + 156) + 172),
    *((_DWORD *)StackCookie + 156),
    ItemPtr[1],
    &v13);
  StackCookie_4[7] = 15;
  v11 = 0;
  if ( (v13 & 0x10) == 0 )
  {
    v3 = 8;
    v11 = 8;
  }
  if ( (v13 & 2) != 0 )
  {
    v3 |= 2u;
    v11 = v3;
  }
  if ( (v13 & 8) != 0 )
  {
    v3 |= 4u;
    v11 = v3;
  }
  if ( (v13 & 0x19) == 1 )
    v11 = v3 | 1;
  v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, _DWORD *, unsigned int *))(**((_DWORD **)StackCookie + 128)
                                                                                    + 416);
  v6 = v5(v5, *((_DWORD *)StackCookie + 128), v12, StackCookie_4, &v12);
  PropVariantClear(&propvarIn);
  PropVariantClear(&pvar);
  return v6;
}
