/*
 * XREFs of ?_AddResultsToPopup@CMultiComplete@@AAEJXZ @ 0x69C3DF0C
 * Callers:
 *     ?OnCreated@CMultiComplete@@UAGJXZ @ 0x69C3D640 (-OnCreated@CMultiComplete@@UAGJXZ.c)
 *     ?_EnsurePopup@CMultiComplete@@AAEJXZ @ 0x69C3E0C3 (-_EnsurePopup@CMultiComplete@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CMultiComplete::_AddResultsToPopup(CMultiComplete *this)
{
  int v2; // eax
  int *v3; // ebx
  int v4; // ebx
  int v5; // eax
  _DWORD **ItemPtr; // eax
  _DWORD **v7; // esi
  int v8; // ecx
  int v9; // ecx
  size_t v11; // [esp-4h] [ebp-5Ch]
  int v12; // [esp+Ch] [ebp-4Ch]
  int v13; // [esp+10h] [ebp-48h]
  int v14; // [esp+14h] [ebp-44h]
  _DWORD v15[15]; // [esp+18h] [ebp-40h] BYREF

  v13 = 0;
  v12 = *((_DWORD *)this + 4);
  v2 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 4) = 1;
  (*(void (__thiscall **)(_DWORD, int, int, _DWORD))(*(_DWORD *)v2 + 56))(*(_DWORD *)(*(_DWORD *)v2 + 56), v2, 1, 0);
  (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 8) + 24))(
    *(_DWORD *)(**((_DWORD **)this + 8) + 24),
    *((_DWORD *)this + 8),
    1);
  v3 = (int *)*((_DWORD *)this + 26);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  v5 = 0;
  v14 = 0;
  do
  {
    if ( v5 >= v4 )
      break;
    ItemPtr = (_DWORD **)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 26), v5);
    LODWORD(v11) = 60;
    v7 = ItemPtr;
    memset(v15, 0, v11);
    v15[0] = 15;
    v15[1] = 0x7FFFFFFF;
    v15[7] = -2;
    v15[5] = **v7;
    v15[4] = 2;
    v8 = *((_DWORD *)this + 8);
    v15[3] = (*v7)[2] != 0 ? 2 : 0;
    v15[8] = v14;
    v9 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, _DWORD *))(*(_DWORD *)v8 + 16))(
           *(_DWORD *)(*(_DWORD *)v8 + 16),
           v8,
           1,
           0,
           v15);
    v5 = v14 + 1;
    v13 = v9;
    ++v14;
  }
  while ( v9 >= 0 );
  (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 8) + 56))(
    *(_DWORD *)(**((_DWORD **)this + 8) + 56),
    *((_DWORD *)this + 8),
    1,
    1);
  *((_DWORD *)this + 4) = v12;
  *((_DWORD *)this + 9) = v13 >= 0;
  return v13;
}
