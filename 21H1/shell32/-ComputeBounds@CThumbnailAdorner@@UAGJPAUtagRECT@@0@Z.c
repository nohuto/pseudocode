/*
 * XREFs of ?ComputeBounds@CThumbnailAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CC8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ComputeBounds@CDropShadowAdorner@@UAGJPAUtagRECT@@0@Z @ 0x698CC940 (-ComputeBounds@CDropShadowAdorner@@UAGJPAUtagRECT@@0@Z.c)
 *     ?FitContentIntoBounds@@YGXPBUtagRECT@@PAU1@@Z @ 0x698CCA02 (-FitContentIntoBounds@@YGXPBUtagRECT@@PAU1@@Z.c)
 */

int __stdcall CThumbnailAdorner::ComputeBounds(CThumbnailAdorner *this, struct tagRECT *a2, struct tagRECT *a3)
{
  CDropShadowAdorner *v3; // ecx
  int (*v4)(CDropShadowAdorner *__hidden, struct tagRECT *, struct tagRECT *); // esi
  int v5; // eax
  struct tagRECT *v6; // ecx
  int v7; // edi
  CThumbnailAdorner *v8; // eax
  int v9; // edx
  int v10; // ecx
  const struct tagRECT *v12; // [esp+0h] [ebp-Ch]
  struct tagRECT *v13; // [esp+4h] [ebp-8h]

  v3 = (CDropShadowAdorner *)*((_DWORD *)this + 10);
  if ( v3 )
  {
    v4 = *(int (**)(CDropShadowAdorner *__hidden, struct tagRECT *, struct tagRECT *))(*(_DWORD *)v3 + 12);
    if ( v4 == CDropShadowAdorner::ComputeBounds )
      v5 = CDropShadowAdorner::ComputeBounds(v3, a2, a3);
    else
      v5 = ((int (__thiscall *)(int (*)(CDropShadowAdorner *__hidden, struct tagRECT *, struct tagRECT *), CDropShadowAdorner *, struct tagRECT *, struct tagRECT *))v4)(
             v4,
             v3,
             a2,
             a3);
    v6 = a2;
    v7 = v5;
    v8 = this;
  }
  else
  {
    FitContentIntoBounds(v12, v13);
    v6 = a2;
    v8 = this;
    *a2 = *a3;
    *(struct tagRECT *)((char *)this + 8) = *a3;
    *(struct tagRECT *)((char *)this + 24) = *a2;
    v7 = 0;
  }
  if ( v7 >= 0 )
  {
    v9 = *((_DWORD *)v8 + 11);
    if ( v9 )
    {
      (*(void (__thiscall **)(_DWORD, int, struct tagRECT *, struct tagRECT *))(*(_DWORD *)v9 + 12))(
        *(_DWORD *)(*(_DWORD *)v9 + 12),
        v9,
        v6,
        a3);
      v8 = this;
    }
    v10 = *((_DWORD *)v8 + 12);
    if ( v10 )
      (*(void (__thiscall **)(_DWORD, int, struct tagRECT *, struct tagRECT *))(*(_DWORD *)v10 + 12))(
        *(_DWORD *)(*(_DWORD *)v10 + 12),
        v10,
        a2,
        a3);
  }
  return v7;
}
