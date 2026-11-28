/*
 * XREFs of ?_GetPoints@CItemPositioning@@AAEPAUtagPOINT@@W4DPIWP@1@@Z @ 0x69C0A2CF
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z @ 0x69C0B117 (-_PositionItemsWithPoints@CItemPositioning@@AAEXW4DPIWP@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

unsigned int __thiscall CItemPositioning::_GetPoints(unsigned int *this, int a2)
{
  unsigned int v3; // edi
  unsigned int v4; // esi
  unsigned int v5; // ecx
  char *v6; // esi
  unsigned int v7; // ecx
  unsigned int v8; // eax
  unsigned int v9; // edx
  _DWORD *v10; // ecx
  char *v11; // esi
  _DWORD *v12; // ecx
  unsigned int v14; // [esp+0h] [ebp-3Ch]
  unsigned int v15; // [esp+0h] [ebp-3Ch]
  void **v16; // [esp+4h] [ebp-38h]
  void **v17; // [esp+4h] [ebp-38h]
  void *v18; // [esp+Ch] [ebp-30h] BYREF
  void *v19; // [esp+10h] [ebp-2Ch] BYREF
  unsigned int v20; // [esp+14h] [ebp-28h] BYREF
  unsigned int v21[5]; // [esp+18h] [ebp-24h] BYREF
  STGMEDIUM v22; // [esp+2Ch] [ebp-10h] BYREF

  v3 = 0;
  v4 = 1;
  v20 = 0;
  if ( a2 == 1 )
  {
    v5 = this[4];
    v21[3] = -1;
    LOWORD(v21[0]) = word_69D42808;
    v21[2] = 1;
    v21[4] = 1;
    v21[1] = 0;
    if ( (*(int (__thiscall **)(_DWORD, unsigned int, unsigned int *, STGMEDIUM *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           v21,
           &v22) >= 0 )
    {
      v6 = (char *)GlobalLock(v22.hBitmap);
      if ( v6 )
      {
        v7 = (unsigned int)GlobalSize(v22.hBitmap) >> 3;
        v8 = this[3] + 1;
        if ( v7 >= v8 && ULongLongToULong(8LL * v8, (unsigned int *)&v19) >= 0 )
        {
          if ( CTLocalAllocPolicy::Alloc(64, v19, &v20, v14, v16) < 0 )
          {
            v3 = v20;
          }
          else
          {
            v9 = 0;
            v3 = v20;
            v10 = (_DWORD *)v20;
            v11 = &v6[-v20];
            do
            {
              ++v9;
              *v10 = *(_DWORD *)((char *)v10 + (_DWORD)v11);
              v10 += 2;
              *(v10 - 1) = *(_DWORD *)((char *)v10 + (_DWORD)v11 - 4);
            }
            while ( v9 <= this[3] );
          }
        }
        GlobalUnlock(v22.hBitmap);
      }
      ReleaseStgMedium(&v22);
    }
  }
  else if ( !a2
         && this[5]
         && (SizeTAdd(1, this[3], (int *)&v19, v14, (unsigned int *)v16) & 0x80000000) == 0
         && ULongLongToULong(8LL * (unsigned int)v19, (unsigned int *)&v18) >= 0 )
  {
    if ( CTLocalAllocPolicy::Alloc(64, v18, &v20, v15, v17) >= 0 && this[3] )
    {
      v3 = v20;
      do
      {
        v12 = (_DWORD *)this[5];
        *(_DWORD *)(v3 + 8 * v4) = *v12;
        *(_DWORD *)(v3 + 8 * v4++ + 4) = v12[1];
      }
      while ( v4 <= this[3] );
    }
    else
    {
      return v20;
    }
  }
  return v3;
}
