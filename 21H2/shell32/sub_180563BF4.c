/*
 * XREFs of sub_180563BF4 @ 0x180563BF4
 * Callers:
 *     sub_1805636E0 @ 0x1805636E0 (sub_1805636E0.c)
 * Callees:
 *     sub_180015DE8 @ 0x180015DE8 (sub_180015DE8.c)
 *     ILFindLastID @ 0x18008DDF0 (ILFindLastID.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     SHHandleUpdateImage @ 0x1802A3C70 (SHHandleUpdateImage.c)
 *     sub_180538B24 @ 0x180538B24 (sub_180538B24.c)
 *     sub_1805617F4 @ 0x1805617F4 (sub_1805617F4.c)
 *     sub_180564B1C @ 0x180564B1C (sub_180564B1C.c)
 *     sub_180564B6C @ 0x180564B6C (sub_180564B6C.c)
 *     sub_180564CFC @ 0x180564CFC (sub_180564CFC.c)
 */

__int64 __fastcall sub_180563BF4(_QWORD *a1, __int64 a2, int a3, __int64 a4, ITEMIDLIST *pidl2)
{
  ITEMIDLIST *v5; // rbp
  unsigned int v6; // ebx
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  int v15; // r8d
  unsigned __int16 *v16; // rcx
  ITEMIDLIST *v17; // rcx
  __int64 v18; // rax
  LPITEMIDLIST v19; // rdx
  _QWORD *v20; // rcx
  unsigned __int16 *v21; // rcx
  ITEMIDLIST *v22; // rcx
  LPITEMIDLIST v23; // rdx
  LPITEMIDLIST ID; // r12
  LPITEMIDLIST v25; // r13
  int v26; // r15d
  BOOL v27; // ecx
  bool v28; // zf
  int updated; // esi
  LPITEMIDLIST v31; // rax
  HWND v32; // rcx

  v5 = (ITEMIDLIST *)a1[26];
  v6 = 0;
  if ( !v5 && a3 != 4096 || !a1[35] )
    return (unsigned int)-2147467259;
  if ( a3 <= 256 )
  {
    if ( a3 == 256 )
    {
LABEL_20:
      v21 = sub_180092F10(&v5->mkid.cb, (unsigned __int16 *)a4, 0);
      if ( !v21 || !(unsigned int)sub_180015DE8(v21) )
        return v6;
      v23 = v22;
      goto LABEL_23;
    }
    v9 = a3 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 2;
        if ( !v11 )
          goto LABEL_15;
        v12 = v11 - 4;
        if ( v12 )
        {
          v13 = v12 - 8;
          if ( !v13 )
            goto LABEL_15;
          v14 = v13 - 16;
          if ( v14 )
          {
            v15 = v14 - 32;
            if ( v15 )
            {
              if ( v15 == 64 )
              {
LABEL_15:
                v16 = sub_180092F10(&v5->mkid.cb, (unsigned __int16 *)a4, 0);
                if ( !v16 || !(unsigned int)sub_180015DE8(v16) )
                  return v6;
                v18 = *a1;
                v19 = v17;
                v20 = a1;
LABEL_18:
                (*(void (__fastcall **)(_QWORD *, LPITEMIDLIST, _QWORD))(v18 + 224))(v20, v19, 0LL);
LABEL_19:
                sub_180564CFC(a1);
LABEL_66:
                v32 = (HWND)a1[29];
                if ( v32 )
                  SendMessageW(v32, 0xC8u, 0LL, 0LL);
                (*(void (__fastcall **)(_QWORD *))(*a1 + 360LL))(a1);
                return v6;
              }
              return (unsigned int)-2147467259;
            }
          }
          goto LABEL_57;
        }
      }
      goto LABEL_20;
    }
LABEL_40:
    ID = ILFindLastID((LPCITEMIDLIST)a4);
    v25 = ILFindLastID(pidl2);
    v26 = 0;
    if ( a4 )
      LOBYTE(v26) = sub_180092F10(&v5->mkid.cb, (unsigned __int16 *)a4, 1) != 0LL;
    v27 = 0;
    if ( pidl2 )
      v27 = sub_180092F10((unsigned __int16 *)a1[26], &pidl2->mkid.cb, 1) != 0LL;
    if ( v26 )
    {
      v18 = *a1;
      v28 = !v27;
      v20 = a1;
      v19 = ID;
      if ( !v28 )
      {
        (*(void (__fastcall **)(_QWORD *, LPITEMIDLIST, LPITEMIDLIST))(v18 + 232))(a1, ID, v25);
        goto LABEL_19;
      }
      goto LABEL_18;
    }
    if ( !v27 )
      return (unsigned int)-2147467259;
    v23 = v25;
LABEL_23:
    (*(void (__fastcall **)(_QWORD *, LPITEMIDLIST, __int64, _QWORD))(*a1 + 216LL))(a1, v23, 2LL, 0LL);
    goto LABEL_19;
  }
  if ( a3 != 512 )
  {
    if ( a3 == 1024 || a3 == 4096 )
    {
LABEL_57:
      if ( !ILIsEqual(v5, (LPCITEMIDLIST)a4) )
        return v6;
      (*(void (__fastcall **)(_QWORD *, __int64))(*a1 + 320LL))(a1, 1LL);
      goto LABEL_39;
    }
    if ( a3 != 0x2000 )
    {
      switch ( a3 )
      {
        case 0x8000:
          if ( a4 )
          {
            updated = *(_DWORD *)(a4 + 2);
            IEInvalidateImageList_IeframeProxy(4096LL);
            if ( pidl2 )
            {
              updated = SHHandleUpdateImage(pidl2);
              if ( updated == -1 )
                return v6;
            }
            if ( updated == -1 || (unsigned int)sub_1805617F4((HWND)a1[30], updated) )
            {
              (*(void (__fastcall **)(_QWORD *, _QWORD, __int64))(*a1 + 328LL))(
                a1,
                (*((_DWORD *)a1 + 92) >> 27) & 3,
                1LL);
              if ( (a1[46] & 0x4000000) != 0 )
                sub_180564B6C(a1);
              else
                sub_180564B1C(a1);
            }
            goto LABEL_66;
          }
          break;
        case 0x20000:
          goto LABEL_40;
        case 0x4000000:
          if ( *(_DWORD *)(a4 + 2) != 2 || pidl2 && !ILIsEqual(v5, pidl2) )
            return v6;
          if ( sub_180538B24((__int64)a1, a4) )
            return v6;
          (*(void (__fastcall **)(_QWORD *))(*a1 + 128LL))(a1);
          (*(void (__fastcall **)(_QWORD *, __int64))(*a1 + 320LL))(a1, 1LL);
          if ( (a1[46] & 2) == 0 )
            return v6;
LABEL_39:
          (*(void (__fastcall **)(_QWORD *))(*a1 + 72LL))(a1);
          return v6;
        case 0x8000000:
          IEInvalidateImageList_IeframeProxy(4096LL);
          break;
        default:
          return (unsigned int)-2147467259;
      }
      sub_180564B1C(a1);
      return v6;
    }
  }
  if ( a4 )
  {
    if ( sub_180092F10(&v5->mkid.cb, (unsigned __int16 *)a4, 1) )
    {
      v31 = ILFindLastID((LPCITEMIDLIST)a4);
      (*(void (__fastcall **)(_QWORD *, LPITEMIDLIST))(*a1 + 240LL))(a1, v31);
      goto LABEL_66;
    }
    v5 = (ITEMIDLIST *)a1[26];
  }
  if ( ILIsEqual(v5, (LPCITEMIDLIST)a4) )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))(*a1 + 320LL))(a1, 1LL);
    (*(void (__fastcall **)(_QWORD *))(*a1 + 72LL))(a1);
  }
  return v6;
}
