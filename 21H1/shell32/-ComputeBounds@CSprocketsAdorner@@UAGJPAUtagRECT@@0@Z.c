/*
 * XREFs of ?ComputeBounds@CSprocketsAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CD0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IndexForSize@@YGKKH@Z @ 0x698CC779 (-IndexForSize@@YGKKH@Z.c)
 *     ?FitContentIntoBounds@@YGXPBUtagRECT@@PAU1@@Z @ 0x698CCA02 (-FitContentIntoBounds@@YGXPBUtagRECT@@PAU1@@Z.c)
 *     ?SnapIconSize96Max256@@YGKK@Z @ 0x698CCAFE (-SnapIconSize96Max256@@YGKK@Z.c)
 */

int __stdcall CSprocketsAdorner::ComputeBounds(CSprocketsAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  LONG v3; // ecx
  int v4; // eax
  LONG v5; // ecx
  int v6; // eax
  int v7; // ecx
  int *v8; // ecx
  unsigned int v9; // eax
  int v10; // eax
  int v11; // ecx
  int v12; // eax
  int result; // eax
  unsigned int v14; // [esp+0h] [ebp-1Ch]
  int v15; // [esp+Ch] [ebp-10h]
  signed int v16; // [esp+10h] [ebp-Ch]
  signed int v17; // [esp+10h] [ebp-Ch]
  signed int v18; // [esp+14h] [ebp-8h]
  LONG v19; // [esp+14h] [ebp-8h]
  int v20; // [esp+18h] [ebp-4h]
  int v21; // [esp+18h] [ebp-4h]

  *((_DWORD *)this + 46) = 0;
  v3 = a3->bottom - a3->top;
  if ( v3 <= 16 || v3 >= a3->right - a3->left )
  {
    *((_DWORD *)this + 46) = 1;
    result = (*(int (__thiscall **)(_DWORD, char *, struct tagRECT *, struct tagRECT *))(*((_DWORD *)this + 27) + 12))(
               *(_DWORD *)(*((_DWORD *)this + 27) + 12),
               (char *)this + 108,
               a2,
               a3);
  }
  else
  {
    FitContentIntoBounds(&a2->left, a3);
    v4 = IndexForSize(a3->right - a3->left);
    *((_DWORD *)this + 21) = v4;
    v20 = v4;
    v5 = 100 * (a3->right - a3->left) / (a3->bottom - a3->top);
    v16 = abs32(v5 - 177);
    v6 = v5 - 133;
    v7 = 6 * v20;
    v18 = abs32(v6);
    if ( v18 < v16 )
      v8 = &dword_69894360[v7];
    else
      v8 = &dword_698436E0[v7];
    *((_DWORD *)this + 22) = v8;
    *((_DWORD *)this + 11) = (v18 >= v16) + 193;
    v19 = a3->right - a3->left;
    *((_DWORD *)this + 20) = v19;
    v9 = SnapIconSize96Max256(v14);
    *((_DWORD *)this + 19) = v9;
    v17 = v9;
    v10 = *((_DWORD *)this + 22);
    v11 = a3->bottom - a3->top;
    v21 = *(_DWORD *)(v10 + 16);
    v15 = *(_DWORD *)(v10 + 20);
    if ( v11 < v19 * v15 / v17 )
      v12 = v21 * v11 / v15;
    else
      v12 = v19 * v21 / v17;
    a2->bottom = a2->top + v12;
    a2->right = a2->left + a3->right - a3->left;
    result = 0;
  }
  *(struct tagRECT *)((char *)this + 8) = *a3;
  *(struct tagRECT *)((char *)this + 24) = *a2;
  return result;
}
