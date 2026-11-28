/*
 * XREFs of ?Draw@NineBltter@@QAEXXZ @ 0x698CC58F
 * Callers:
 *     ?Draw@CDropShadowAdorner@@UAGJPAUHDC__@@@Z @ 0x698CC4D0 (-Draw@CDropShadowAdorner@@UAGJPAUHDC__@@@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall NineBltter::Draw(NineBltter *this)
{
  _DWORD *v1; // edx
  int *v2; // eax
  int v3; // edi
  int v4; // ebx
  int v5; // esi
  int *v6; // ecx
  int v7; // esi
  int v8; // eax
  int v9; // edx
  int v10; // ebx
  NineBltter *v11; // ebx
  int v12; // esi
  int v13; // edi
  int v14; // edx
  int *v15; // eax
  int v16; // eax
  int v17; // [esp-20h] [ebp-34h]
  int v18; // [esp-1Ch] [ebp-30h]
  int v19; // [esp-8h] [ebp-1Ch]
  int v20; // [esp-8h] [ebp-1Ch]
  int hDest; // [esp+Ch] [ebp-8h]

  v1 = (_DWORD *)*((_DWORD *)this + 4);
  v2 = (int *)*((_DWORD *)this + 2);
  v3 = *((_DWORD *)this + 5) - *v2 - v2[2];
  v4 = v1[2] - *v2 - v2[2] - *v1;
  v18 = *(_DWORD *)(*((_DWORD *)this + 3) + 4) - v1[1];
  StretchBlt(*(HDC *)this, *v2, v1[1], v4, v18, *((HDC *)this + 1), *v2, 0, v3, v18, 0xCC0020u);
  v5 = *(_DWORD *)(*((_DWORD *)this + 3) + 12);
  v19 = *(_DWORD *)(*((_DWORD *)this + 4) + 12) - v5;
  StretchBlt(
    *(HDC *)this,
    **((_DWORD **)this + 2),
    v5,
    v4,
    v19,
    *((HDC *)this + 1),
    **((_DWORD **)this + 2),
    *((_DWORD *)this + 5) - v19,
    v3,
    v19,
    0xCC0020u);
  v6 = (int *)*((_DWORD *)this + 4);
  v7 = v6[1];
  v8 = *((_DWORD *)this + 2);
  v9 = *(_DWORD *)(v8 + 4);
  hDest = v6[3] - v9 - *(_DWORD *)(v8 + 12) - v7;
  v10 = *((_DWORD *)this + 5) - v9 - *(_DWORD *)(v8 + 12);
  v17 = **((_DWORD **)this + 3) - *v6;
  StretchBlt(*(HDC *)this, *v6, v9 + v7, v17, hDest, *((HDC *)this + 1), 0, v9, v17, v10, 0xCC0020u);
  v20 = v10;
  v11 = this;
  v12 = *((_DWORD *)this + 4);
  v13 = *(_DWORD *)(*((_DWORD *)this + 3) + 8);
  StretchBlt(
    *(HDC *)this,
    v13,
    *(_DWORD *)(*((_DWORD *)this + 2) + 4) + *(_DWORD *)(v12 + 4),
    *(_DWORD *)(v12 + 8) - v13,
    hDest,
    *((HDC *)this + 1),
    *((_DWORD *)this + 5) - (*(_DWORD *)(v12 + 8) - v13),
    *(_DWORD *)(*((_DWORD *)this + 2) + 4),
    *(_DWORD *)(v12 + 8) - v13,
    v20,
    0xCC0020u);
  GdiAlphaBlend(
    *(HDC *)v11,
    **((_DWORD **)v11 + 4),
    *(_DWORD *)(*((_DWORD *)v11 + 4) + 4),
    **((_DWORD **)v11 + 2),
    *(_DWORD *)(*((_DWORD *)v11 + 2) + 4),
    *((HDC *)v11 + 1),
    0,
    0,
    **((_DWORD **)v11 + 2),
    **((_DWORD **)v11 + 2),
    (BLENDFUNCTION)33488896);
  v14 = *((_DWORD *)this + 2);
  GdiAlphaBlend(
    *(HDC *)v11,
    *(_DWORD *)(*((_DWORD *)v11 + 4) + 8) - *(_DWORD *)(v14 + 8),
    *(_DWORD *)(*((_DWORD *)v11 + 4) + 4),
    *(_DWORD *)(v14 + 8),
    *(_DWORD *)(v14 + 4),
    *((HDC *)v11 + 1),
    *((_DWORD *)v11 + 5) - *(_DWORD *)(v14 + 8),
    0,
    *(_DWORD *)(v14 + 8),
    *(_DWORD *)(v14 + 8),
    (BLENDFUNCTION)33488896);
  v15 = (int *)*((_DWORD *)this + 2);
  GdiAlphaBlend(
    *(HDC *)v11,
    **((_DWORD **)v11 + 4),
    *(_DWORD *)(*((_DWORD *)v11 + 4) + 12) - v15[3],
    *v15,
    v15[3],
    *((HDC *)v11 + 1),
    0,
    *((_DWORD *)v11 + 5) - v15[3],
    *v15,
    *v15,
    (BLENDFUNCTION)33488896);
  v16 = *((_DWORD *)this + 2);
  GdiAlphaBlend(
    *(HDC *)v11,
    *(_DWORD *)(*((_DWORD *)v11 + 4) + 8) - *(_DWORD *)(v16 + 8),
    *(_DWORD *)(*((_DWORD *)v11 + 4) + 12) - *(_DWORD *)(v16 + 12),
    *(_DWORD *)(v16 + 8),
    *(_DWORD *)(v16 + 12),
    *((HDC *)v11 + 1),
    *((_DWORD *)v11 + 5) - *(_DWORD *)(v16 + 8),
    *((_DWORD *)v11 + 5) - *(_DWORD *)(v16 + 12),
    *(_DWORD *)(v16 + 8),
    *(_DWORD *)(v16 + 8),
    (BLENDFUNCTION)33488896);
}
