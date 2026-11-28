/*
 * XREFs of sub_1805363C0 @ 0x1805363C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     sub_180043CB0 @ 0x180043CB0 (sub_180043CB0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_180208D9C @ 0x180208D9C (sub_180208D9C.c)
 *     sub_180535FDC @ 0x180535FDC (sub_180535FDC.c)
 *     sub_180536200 @ 0x180536200 (sub_180536200.c)
 */

__int64 __fastcall sub_1805363C0(_DWORD *a1, HMENU a2, UINT a3, unsigned int a4, unsigned int a5, int a6)
{
  HMENU v7; // r14
  unsigned int v9; // r13d
  int v10; // edi
  int MenuItemCount; // r12d
  signed int v12; // esi
  unsigned int v13; // eax
  unsigned int v14; // edx
  __int64 v15; // r14
  __int64 v16; // rcx
  unsigned int v17; // edi
  __int64 v18; // r13
  int *v19; // rax
  int v20; // esi
  int v21; // r12d
  unsigned int v22; // r15d
  _DWORD *v23; // rcx
  int v24; // r14d
  int v25; // r14d
  __int64 v26; // rax
  int v28; // [rsp+34h] [rbp-CCh]
  int v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+48h] [rbp-B8h]
  tagMENUITEMINFOW mii; // [rsp+50h] [rbp-B0h] BYREF
  UINT wID; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v34[86]; // [rsp+A4h] [rbp-5Ch] BYREF

  v7 = a2;
  v30 = sub_180536200(a1, a2, a3, a4, a5, a6);
  v9 = v30;
  if ( v30 >= 0 )
  {
    v10 = 0;
    MenuItemCount = GetMenuItemCount(v7);
    v12 = 0;
    do
    {
      if ( v12 >= MenuItemCount )
        break;
      memset(&mii, 0, sizeof(mii));
      mii.cbSize = 80;
      mii.fMask = 18;
      if ( GetMenuItemInfoW(v7, v12, 1024, &mii)
        && (mii.fType & 0x800) == 0
        && (mii.wID & 0xFFFF0000) == 0
        && mii.wID >= a4
        && !sub_180535FDC(v7, v12) )
      {
        v13 = 0;
        v14 = mii.wID - a4;
        while ( v13 < a1[14] )
        {
          v15 = v13;
          if ( v14 <= a1[v13 + 16] )
          {
            if ( v13 )
              v14 = v14 - a1[v13 + 15] - 1;
            if ( (int)sub_180208D9C(*(__int64 **)&a1[2 * v13 + 22], v14, v34, 80) >= 0 )
            {
              v16 = *(_QWORD *)&a1[2 * v15 + 54];
              wID = mii.wID;
              v10 = -2147024882;
              if ( (unsigned int)sub_180043CB0(v16, 0x7FFFFFFF, &wID) != -1 )
                v10 = 0;
            }
            break;
          }
          ++v13;
        }
        v7 = a2;
      }
      ++v12;
    }
    while ( v10 >= 0 );
    if ( v10 >= 0 )
    {
      v17 = 1;
      v28 = 1;
      if ( a1[14] > 1u )
      {
        do
        {
          v18 = v17;
          v19 = *(int **)&a1[2 * v17 + 54];
          if ( v19 )
            v20 = *v19;
          else
            v20 = 0;
          while ( --v20 >= 0 )
          {
            v21 = 0;
            v22 = 0;
            v31 = sub_180040E20(*(_QWORD *)&a1[2 * v18 + 54], v20);
            do
            {
              if ( v22 >= v17 )
                break;
              v23 = *(_DWORD **)&a1[2 * v22 + 54];
              v24 = v23 ? *v23 : 0;
              v25 = v24 - 1;
              do
              {
                if ( v25 < 0 )
                  break;
                v26 = sub_180040E20(*(_QWORD *)&a1[2 * v22 + 54], v25);
                if ( !StrCmpICW((LPCWSTR)(v31 + 4), (LPCWSTR)(v26 + 4)) )
                {
                  RemoveMenu(a2, *(_DWORD *)v31, 0);
                  v21 = 1;
                }
                --v25;
              }
              while ( !v21 );
              v17 = v28;
              ++v22;
            }
            while ( !v21 );
            v18 = v17;
          }
          v28 = ++v17;
        }
        while ( v17 < a1[14] );
        return (unsigned int)v30;
      }
    }
  }
  return v9;
}
