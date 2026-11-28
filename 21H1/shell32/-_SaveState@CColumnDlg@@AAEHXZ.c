/*
 * XREFs of ?_SaveState@CColumnDlg@@AAEHXZ @ 0x69C0D276
 * Callers:
 *     ?DlgProc@CColumnDlg@@AAEHIIJ@Z @ 0x69C0C89E (-DlgProc@CColumnDlg@@AAEHIIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

BOOL __thiscall CColumnDlg::_SaveState(CColumnDlg *this)
{
  int v2; // esi
  int v3; // edi
  int v4; // edx
  unsigned int v5; // eax
  int v6; // edi
  char *v7; // eax
  int v8; // ecx
  _DWORD *v9; // edx
  int v10; // esi
  int v11; // eax
  HWND v13; // [esp-10h] [ebp-130h]
  __int128 v14; // [esp-8h] [ebp-128h]
  HLOCAL v15; // [esp-4h] [ebp-124h]
  LPARAM v16; // [esp+0h] [ebp-120h]
  unsigned int v17; // [esp+0h] [ebp-120h]
  unsigned int v18; // [esp+0h] [ebp-120h]
  void **v19; // [esp+4h] [ebp-11Ch]
  void **v20; // [esp+4h] [ebp-11Ch]
  int v21; // [esp+Ch] [ebp-114h]
  HLOCAL v22; // [esp+10h] [ebp-110h] BYREF
  HLOCAL hMem; // [esp+14h] [ebp-10Ch] BYREF
  void *v24; // [esp+18h] [ebp-108h] BYREF
  unsigned int v25; // [esp+1Ch] [ebp-104h]
  int v26; // [esp+20h] [ebp-100h]
  _DWORD v27[8]; // [esp+24h] [ebp-FCh] BYREF
  int v28; // [esp+44h] [ebp-DCh]
  _DWORD v29[47]; // [esp+60h] [ebp-C0h] BYREF

  v2 = 0;
  if ( *((_DWORD *)this + 5) )
  {
    v13 = (HWND)*((_DWORD *)this + 2);
    v26 = 0;
    v3 = SendMessageW(v13, 0x1004u, 0LL, v16);
    v22 = 0;
    v21 = v3;
    if ( ULongLongToULong(20LL * (unsigned int)v3, (unsigned int *)&v24) >= 0
      && CTLocalAllocPolicy::Alloc(64, v24, &v22, v17, v19) >= 0 )
    {
      hMem = 0;
      if ( ULongLongToULong(4LL * (unsigned int)v3, (unsigned int *)&v24) >= 0
        && CTLocalAllocPolicy::Alloc(64, v24, &hMem, v18, v20) >= 0 )
      {
        DWORD1(v14) = 60;
        memset(v27, 0, *(size_t *)((char *)&v14 + 4));
        v27[4] = 61440;
        v27[0] = 12;
        v24 = 0;
        if ( v3 > 0 )
        {
          v25 = (unsigned int)v22;
          do
          {
            v27[1] = v2;
            DWORD1(v14) = v27;
            LODWORD(v14) = 0;
            if ( (unsigned int)SendMessageW((HWND)*((_DWORD *)this + 2), 0x104Bu, v14, *((LPARAM *)&v14 + 1))
              && (unsigned int)SendMessageW(
                                 (HWND)*((_DWORD *)this + 2),
                                 0x102Cu,
                                 (unsigned int)v2 | 0xF00000000000LL,
                                 *((LPARAM *)&v14 + 1)) >> 12 != 1 )
            {
              v4 = v26;
              *((_DWORD *)hMem + v26) = *(_DWORD *)(28 * v28 + *((_DWORD *)this + 3) + 20);
              v5 = v25;
              qmemcpy((void *)v25, (const void *)(*((_DWORD *)this + 3) + 28 * v28), 0x14u);
              v2 = (int)v24;
              v3 = v21;
              v26 = v4 + 1;
              v25 = v5 + 20;
            }
            v24 = (void *)++v2;
          }
          while ( v2 < v3 );
        }
        (*(void (__thiscall **)(_DWORD, _DWORD, HLOCAL, int))(**(_DWORD **)this + 28))(
          *(_DWORD *)(**(_DWORD **)this + 28),
          *(_DWORD *)this,
          v22,
          v26);
        v6 = 0;
        if ( v26 > 0 )
        {
          v7 = (char *)v22;
          v8 = v26;
          v9 = hMem;
          v25 = (unsigned int)v22;
          do
          {
            v10 = v9[v6];
            if ( v10 < 0 )
            {
              DWORD1(v14) = 184;
              memset(v29, 0, *(size_t *)((char *)&v14 + 4));
              v11 = *(_DWORD *)this;
              v29[0] = 184;
              v29[1] = 1;
              v29[3] = -v10;
              (*(void (__thiscall **)(_DWORD, int, unsigned int, _DWORD *))(*(_DWORD *)v11 + 12))(
                *(_DWORD *)(*(_DWORD *)v11 + 12),
                v11,
                v25,
                v29);
              v7 = (char *)v25;
              v8 = v26;
              v9 = hMem;
            }
            ++v6;
            v7 += 20;
            v25 = (unsigned int)v7;
          }
          while ( v6 < v8 );
        }
        v15 = hMem;
        *((_DWORD *)this + 5) = 0;
        LocalFree(v15);
      }
      LocalFree(v22);
    }
  }
  return *((_DWORD *)this + 5) == 0;
}
