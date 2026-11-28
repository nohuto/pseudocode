/*
 * XREFs of ?_InitListView@CColumnDlg@@AEAAXXZ @ 0x18045A1B0
 * Callers:
 *     ?_OnInitDlg@CColumnDlg@@AEAAXXZ @ 0x18045A8A4 (-_OnInitDlg@CColumnDlg@@AEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B46BC (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CColumnDlg::_InitListView(HWND *this)
{
  HWND DlgItem; // rax
  unsigned int v3; // r15d
  HWND v4; // rcx
  unsigned __int64 v5; // rcx
  int v6; // eax
  char *v7; // r12
  unsigned int i; // ebx
  HWND v9; // rcx
  char *v10; // r14
  HWND v11; // rcx
  __int64 v12; // rdx
  HWND v13; // rcx
  HWND v14; // rcx
  unsigned __int64 v15; // rcx
  char *v16; // rsi
  int v17; // eax
  unsigned int v18; // ebx
  char *v19; // rdx
  __int64 v20; // r8
  unsigned int v21; // r13d
  __int64 v22; // r14
  __int64 v23; // rax
  HWND v24; // rcx
  __int64 v25; // rdx
  HWND v26; // rcx
  HWND v27; // rcx
  HWND v28; // rcx
  void *Base; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v30; // [rsp+40h] [rbp-C8h] BYREF
  int v31; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v32; // [rsp+4Ch] [rbp-BCh]
  int v33; // [rsp+54h] [rbp-B4h]
  __int64 v34; // [rsp+58h] [rbp-B0h]
  char *v35; // [rsp+60h] [rbp-A8h]
  __int64 v36; // [rsp+70h] [rbp-98h]
  LPARAM lParam[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v38; // [rsp+B8h] [rbp-50h]
  __int128 v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D8h] [rbp-30h]
  _DWORD v41[2]; // [rsp+E8h] [rbp-20h] BYREF
  _DWORD v42[4]; // [rsp+F0h] [rbp-18h] BYREF
  char v43; // [rsp+100h] [rbp-8h] BYREF

  DlgItem = GetDlgItem(this[1], 1001);
  v3 = 0;
  this[2] = DlgItem;
  if ( DlgItem )
  {
    SendMessageW(DlgItem, 0x1036u, 0LL, 4LL);
    v4 = this[2];
    lParam[1] = 0LL;
    lParam[0] = 9LL;
    v40 = 0LL;
    v38 = 0LL;
    v39 = 0LL;
    SendMessageW(v4, 0x1061u, 0LL, (LPARAM)lParam);
    v5 = *((unsigned int *)this + 8);
    Base = 0LL;
    if ( is_mul_ok(v5, 0x14uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v5, 64, 20 * v5, &Base) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(HWND, __int64, unsigned int *))(*(_QWORD *)*this + 40LL))(*this, 2LL, &v30);
      v7 = (char *)Base;
      if ( v6 >= 0
        && (*(int (__fastcall **)(HWND, __int64, void *, _QWORD))(*(_QWORD *)*this + 48LL))(*this, 2LL, Base, v30) >= 0 )
      {
        for ( i = 0; i < v30; ++i )
        {
          memset_0(v42, 0, 0xB0uLL);
          v9 = *this;
          v41[0] = 184;
          v41[1] = 25;
          v10 = &v7[20 * i];
          if ( (*(int (__fastcall **)(HWND, char *, _DWORD *))(*(_QWORD *)v9 + 32LL))(v9, v10, v41) >= 0 )
          {
            v11 = this[3];
            v12 = 28LL * i;
            *(_OWORD *)((char *)v11 + v12) = *(_OWORD *)v10;
            *(_DWORD *)(HWND)((char *)v11 + v12 + 16) = *(_DWORD *)(HWND)(v10 + 16);
            *(_DWORD *)((char *)this[3] + v12 + 20) = v42[1];
            *(_DWORD *)((char *)this[3] + v12 + 24) = v42[0];
            memset_0(&v31, 0, 0x58uLL);
            v13 = this[2];
            v35 = &v43;
            v31 = 5;
            v32 = i;
            v36 = i;
            SendMessageW(v13, 0x104Du, 0LL, (LPARAM)&v31);
            v14 = this[2];
            v31 = 8;
            LODWORD(v34) = 61440;
            v33 = 0x2000;
            SendMessageW(v14, 0x104Cu, 0LL, (LPARAM)&v31);
          }
        }
        if ( (*(int (__fastcall **)(HWND, __int64, char *, _QWORD))(*(_QWORD *)*this + 48LL))(
               *this,
               1LL,
               v7,
               *((unsigned int *)this + 8)) >= 0 )
        {
          v15 = *((unsigned int *)this + 8);
          Base = 0LL;
          if ( is_mul_ok(v15, 0xC0uLL) && (int)CTLocalAllocPolicy::Alloc((void *)v15, 64, 192 * v15, &Base) >= 0 )
          {
            v16 = (char *)Base;
            v17 = 0;
            v18 = 0;
            do
            {
              if ( v18 >= *((_DWORD *)this + 8) )
                break;
              v19 = &v7[20 * v18];
              v20 = 192LL * v18;
              *(_QWORD *)&v16[v20] = v19;
              *(_DWORD *)&v16[v20 + 8] = 184;
              *(_DWORD *)&v16[v20 + 12] = 26;
              v17 = (*(__int64 (__fastcall **)(HWND, char *, char *))(*(_QWORD *)*this + 32LL))(
                      *this,
                      v19,
                      &v16[v20 + 8]);
              ++v18;
            }
            while ( v17 >= 0 );
            if ( v17 >= 0 )
            {
              qsort(v16, *((unsigned int *)this + 8), 0xC0uLL, s_ComparePropInfo);
              v21 = v30;
              if ( *((_DWORD *)this + 8) )
              {
                do
                {
                  v22 = 192LL * v3;
                  if ( (v16[v22 + 16] & 1) == 0 )
                  {
                    if ( *(_WORD *)&v16[v22 + 32] )
                    {
                      v23 = *(_QWORD *)&v16[v22];
                      v24 = this[3];
                      v25 = 28LL * v21;
                      *(_OWORD *)((char *)v24 + v25) = *(_OWORD *)v23;
                      *(_DWORD *)((char *)v24 + v25 + 16) = *(_DWORD *)(HWND)(v23 + 16);
                      *(_DWORD *)((char *)this[3] + v25 + 20) = *(_DWORD *)(HWND)&v16[v22 + 20];
                      *(_DWORD *)((char *)this[3] + v25 + 24) = *(_DWORD *)(HWND)&v16[v22 + 16];
                      memset_0(&v31, 0, 0x58uLL);
                      v26 = this[2];
                      v31 = 13;
                      v35 = &v16[v22 + 32];
                      v32 = v21;
                      LODWORD(v34) = 61440;
                      v33 = 4096;
                      v36 = v21;
                      SendMessageW(v26, 0x104Du, 0LL, (LPARAM)&v31);
                      ++v21;
                    }
                  }
                  ++v3;
                }
                while ( v3 < *((_DWORD *)this + 8) );
              }
            }
            LocalFree(v16);
          }
        }
      }
      v27 = this[2];
      *((_DWORD *)this + 10) = 1;
      SendMessageW(v27, 0x101Eu, 0LL, 0xFFFFLL);
      v28 = this[2];
      LODWORD(v34) = 3;
      v33 = 3;
      SendMessageW(v28, 0x102Bu, 0LL, (LPARAM)&v31);
      SendDlgItemMessageW(this[1], 1005, 0xC5u, 3uLL, 0LL);
      LocalFree(v7);
    }
  }
}
