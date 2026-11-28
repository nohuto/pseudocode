/*
 * XREFs of ?_InitListView@CColumnDlg@@AAEXXZ @ 0x69C0CBD5
 * Callers:
 *     ?_OnInitDlg@CColumnDlg@@AAEXXZ @ 0x69C0D23C (-_OnInitDlg@CColumnDlg@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CColumnDlg::_InitListView(HWND *this)
{
  HWND DlgItem; // eax
  unsigned int v3; // edi
  HWND v4; // ecx
  int v5; // edx
  HLOCAL v6; // edi
  unsigned __int64 v7; // rax
  HLOCAL v8; // edx
  unsigned int v9; // ecx
  int v10; // eax
  _DWORD *v11; // edi
  char *v12; // esi
  unsigned int v13; // eax
  char *v14; // edx
  int v15; // esi
  int v16; // edi
  HWND v17; // [esp-10h] [ebp-160h]
  HWND v18; // [esp-10h] [ebp-160h]
  HWND v19; // [esp-10h] [ebp-160h]
  _BYTE v20[20]; // [esp-Ch] [ebp-15Ch]
  WPARAM v21; // [esp-8h] [ebp-158h]
  WPARAM v22; // [esp-8h] [ebp-158h]
  WPARAM v23; // [esp-8h] [ebp-158h]
  size_t v24; // [esp-4h] [ebp-154h]
  LPARAM v25; // [esp+0h] [ebp-150h]
  LPARAM v26; // [esp+0h] [ebp-150h]
  unsigned int v27; // [esp+0h] [ebp-150h]
  LPARAM v28; // [esp+0h] [ebp-150h]
  LPARAM v29; // [esp+0h] [ebp-150h]
  LPARAM v30; // [esp+0h] [ebp-150h]
  void **v31; // [esp+4h] [ebp-14Ch]
  char *v32; // [esp+Ch] [ebp-144h]
  unsigned int v33; // [esp+10h] [ebp-140h]
  HLOCAL hMem; // [esp+14h] [ebp-13Ch] BYREF
  void *v35; // [esp+18h] [ebp-138h] BYREF
  int v36; // [esp+1Ch] [ebp-134h]
  void *Base; // [esp+20h] [ebp-130h] BYREF
  int v38; // [esp+24h] [ebp-12Ch]
  _DWORD v39[2]; // [esp+28h] [ebp-128h] BYREF
  _DWORD v40[4]; // [esp+30h] [ebp-120h] BYREF
  char v41; // [esp+40h] [ebp-110h] BYREF
  _DWORD v42[11]; // [esp+E0h] [ebp-70h] BYREF
  int v43; // [esp+10Ch] [ebp-44h] BYREF
  int v44; // [esp+110h] [ebp-40h]
  int v45; // [esp+118h] [ebp-38h]
  int v46; // [esp+11Ch] [ebp-34h]
  char *v47; // [esp+120h] [ebp-30h]
  int v48; // [esp+12Ch] [ebp-24h]
  unsigned int v49; // [esp+148h] [ebp-8h] BYREF

  DlgItem = GetDlgItem(this[1], 1001);
  this[2] = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0x1036u, 0x400000000uLL, v25);
    LODWORD(v24) = 44;
    memset(v42, 0, v24);
    v42[0] = 9;
    v42[1] = 0;
    HIDWORD(v21) = v42;
    LODWORD(v21) = 0;
    SendMessageW(this[2], 0x1061u, v21, v26);
    hMem = 0;
    if ( ULongLongToULong(20LL * (unsigned int)this[4], (unsigned int *)&v35) >= 0
      && CTLocalAllocPolicy::Alloc(64, v35, &hMem, v27, v31) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, HWND, int, unsigned int *))(*(_DWORD *)*this + 20))(
             *(_DWORD *)(*(_DWORD *)*this + 20),
             *this,
             2,
             &v49) >= 0
        && (*(int (__thiscall **)(_DWORD, HWND, int, HLOCAL, unsigned int))(*(_DWORD *)*this + 24))(
             *(_DWORD *)(*(_DWORD *)*this + 24),
             *this,
             2,
             hMem,
             v49) >= 0 )
      {
        v3 = 0;
        v36 = 0;
        if ( v49 )
        {
          v38 = 0;
          Base = hMem;
          do
          {
            *(_DWORD *)&v20[8] = 176;
            memset(v40, 0, *(size_t *)&v20[8]);
            v4 = *this;
            v39[0] = 184;
            v39[1] = 25;
            if ( (*(int (__thiscall **)(_DWORD, HWND, void *, _DWORD *))(*(_DWORD *)v4 + 16))(
                   *(_DWORD *)(*(_DWORD *)v4 + 16),
                   v4,
                   Base,
                   v39) >= 0 )
            {
              v5 = v38;
              qmemcpy((char *)this[3] + v38, Base, 0x14u);
              *(_DWORD *)&v20[8] = 60;
              *(_DWORD *)((char *)this[3] + v5 + 20) = v40[1];
              *(_DWORD *)((char *)this[3] + v5 + 24) = v40[0];
              memset(&v43, 0, *(size_t *)&v20[8]);
              v3 = v36;
              v47 = &v41;
              v43 = 5;
              v44 = v36;
              v48 = v36;
              *(_DWORD *)&v20[8] = &v43;
              *(_DWORD *)&v20[4] = 0;
              SendMessageW(this[2], 0x104Du, *(WPARAM *)&v20[4], *(LPARAM *)&v20[12]);
              v43 = 8;
              HIDWORD(v22) = &v43;
              LODWORD(v22) = 0;
              v17 = this[2];
              v46 = 61440;
              v45 = 0x2000;
              SendMessageW(v17, 0x104Cu, v22, v28);
            }
            Base = (char *)Base + 20;
            ++v3;
            v38 += 28;
            v36 = v3;
          }
          while ( v3 < v49 );
        }
        v6 = hMem;
        if ( (*(int (__thiscall **)(_DWORD, HWND, int, HLOCAL, HWND))(*(_DWORD *)*this + 24))(
               *(_DWORD *)(*(_DWORD *)*this + 24),
               *this,
               1,
               hMem,
               this[4]) >= 0 )
        {
          v7 = 188LL * (unsigned int)this[4];
          Base = 0;
          if ( ULongLongToULong(v7, (unsigned int *)&v35) >= 0
            && CTLocalAllocPolicy::Alloc(64, v35, &Base, *(unsigned int *)&v20[12], *(void ***)&v20[16]) >= 0 )
          {
            v8 = v6;
            v9 = 0;
            v10 = 0;
            v36 = 0;
            v11 = (char *)Base + 4;
            v38 = (int)v8;
            do
            {
              if ( v9 >= (unsigned int)this[4] )
                break;
              *(v11 - 1) = v8;
              *v11 = 184;
              v11[1] = 26;
              v10 = (*(int (__thiscall **)(_DWORD, HWND, HLOCAL, _DWORD *))(*(_DWORD *)*this + 16))(
                      *(_DWORD *)(*(_DWORD *)*this + 16),
                      *this,
                      v8,
                      v11);
              v11 += 47;
              v9 = v36 + 1;
              v8 = (HLOCAL)(v38 + 20);
              ++v36;
              v38 += 20;
            }
            while ( v10 >= 0 );
            if ( v10 >= 0 )
            {
              v12 = (char *)Base;
              *(_DWORD *)&v20[8] = s_ComparePropInfo;
              *(_DWORD *)&v20[4] = 188;
              *(_DWORD *)v20 = this[4];
              _qsort(Base, *(size_t *)v20, *(size_t *)&v20[8], *(_CoreCrtNonSecureSearchSortCompareFunction *)&v20[16]);
              v36 = v49;
              v13 = 0;
              v33 = 0;
              if ( this[4] )
              {
                v14 = v12 + 12;
                v35 = v12 + 12;
                v38 = 28 * v49;
                do
                {
                  if ( (*v14 & 1) == 0 )
                  {
                    v32 = v14 + 16;
                    if ( *((_WORD *)v14 + 8) )
                    {
                      qmemcpy((char *)this[3] + v38, *((const void **)v14 - 3), 0x14u);
                      v15 = v38;
                      *(_DWORD *)&v20[8] = 60;
                      *(_DWORD *)(HWND)((char *)this[3] + v38 + 20) = *(_DWORD *)(HWND)(v14 + 4);
                      *(_DWORD *)((char *)this[3] + v15 + 24) = *(_DWORD *)(HWND)v14;
                      memset(&v43, 0, *(size_t *)&v20[8]);
                      v16 = v36;
                      v47 = v32;
                      v43 = 13;
                      *(_DWORD *)&v20[8] = &v43;
                      v44 = v36;
                      *(_DWORD *)&v20[4] = 0;
                      v18 = this[2];
                      v46 = 61440;
                      v45 = 4096;
                      v48 = v36;
                      SendMessageW(v18, 0x104Du, *(WPARAM *)&v20[4], *(LPARAM *)&v20[12]);
                      v14 = (char *)v35;
                      v13 = v33;
                      v38 = v15 + 28;
                      v36 = v16 + 1;
                    }
                  }
                  ++v13;
                  v14 += 188;
                  v33 = v13;
                  v35 = v14;
                }
                while ( v13 < (unsigned int)this[4] );
              }
            }
            LocalFree(Base);
          }
        }
      }
      this[6] = (HWND)1;
      SendMessageW(this[2], 0x101Eu, 0xFFFF00000000uLL, *(LPARAM *)&v20[12]);
      v46 = 3;
      HIDWORD(v23) = &v43;
      LODWORD(v23) = 0;
      v19 = this[2];
      v45 = 3;
      SendMessageW(v19, 0x102Bu, v23, v29);
      SendDlgItemMessageW(this[1], 1005, 0xC5u, 3uLL, v30);
      LocalFree(hMem);
    }
  }
}
