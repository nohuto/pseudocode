/*
 * XREFs of sub_180017914 @ 0x180017914
 * Callers:
 *     sub_180017838 @ 0x180017838 (sub_180017838.c)
 *     sub_180219FE0 @ 0x180219FE0 (sub_180219FE0.c)
 *     sub_1802A4438 @ 0x1802A4438 (sub_1802A4438.c)
 *     sub_1803D574C @ 0x1803D574C (sub_1803D574C.c)
 *     sub_180540128 @ 0x180540128 (sub_180540128.c)
 *     sub_180588CB0 @ 0x180588CB0 (sub_180588CB0.c)
 * Callees:
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18004867C @ 0x18004867C (sub_18004867C.c)
 *     sub_18005807C @ 0x18005807C (sub_18005807C.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18021D9C0 @ 0x18021D9C0 (sub_18021D9C0.c)
 */

__int64 __fastcall sub_180017914(unsigned __int16 *a1, LPITEMIDLIST *a2)
{
  unsigned int v3; // ecx
  unsigned int v5; // ebx
  void *v6; // rcx
  unsigned int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  unsigned int v13; // ecx
  int v14; // edx
  __int64 v15; // rcx
  __int64 *v16; // rcx
  __int64 v17; // rax
  void *v18; // rdi
  __int64 v19; // rcx
  ITEMIDLIST *v20; // rdi
  void *pv; // [rsp+30h] [rbp-20h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-18h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-10h] BYREF

  *a2 = 0LL;
  v3 = *a1;
  v5 = -2147024809;
  if ( v3 <= 0x15 )
  {
    if ( v3 >= 0x14 )
    {
      if ( *((_QWORD *)a1 + 1) >= 0xFFFFuLL )
        return v5;
      v14 = *((_DWORD *)a1 + 2);
    }
    else
    {
      v9 = v3 - 2;
      if ( v9 )
      {
        v10 = v9 - 1;
        if ( v10 )
        {
          v11 = v10 - 5;
          if ( !v11 )
            return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
          v12 = v11 - 1;
          if ( !v12 || (v13 = v12 - 4) == 0 )
          {
            v15 = *((_QWORD *)a1 + 1);
            return (unsigned int)sub_18021D9C0(v15);
          }
          if ( v13 != 6 )
            return v5;
        }
        v14 = *((_DWORD *)a1 + 2);
        if ( v14 >= 0xFFFF )
          return v5;
      }
      else
      {
        v14 = (__int16)a1[4];
      }
    }
    return (unsigned int)SHGetSpecialFolderLocation_0(0LL, v14 | 0x8000, a2);
  }
  switch ( v3 )
  {
    case 0x1011u:
      if ( (unsigned int)sub_18005807C(*((_QWORD *)a1 + 2), *((unsigned int *)a1 + 2)) )
      {
        v6 = (void *)*((_QWORD *)a1 + 2);
        return (unsigned int)sub_1800358A8(v6);
      }
      return v5;
    case 0x1Fu:
      return (unsigned int)SHParseDisplayName(*((PCWSTR *)a1 + 1), 0LL, a2, 0, 0LL);
    case 0x42u:
      if ( (***((int (__fastcall ****)(_QWORD, const IID *, IStream **))a1 + 1))(
             *((_QWORD *)a1 + 1),
             &stru_1806221A0,
             &pstm) >= 0 )
      {
        pui.QuadPart = 0LL;
        v5 = IStream_Size(pstm, &pui);
        if ( (v5 & 0x80000000) == 0 )
        {
          v5 = -2147024809;
          if ( !pui.HighPart )
          {
            v5 = sub_18004867C(v19, 1LL, pui.LowPart, &pv);
            if ( (v5 & 0x80000000) == 0 )
            {
              v20 = (ITEMIDLIST *)pv;
              v5 = IStream_Read(pstm, pv, pui.LowPart);
              if ( (v5 & 0x80000000) == 0 )
              {
                v5 = -2147024809;
                if ( (unsigned int)sub_18005807C(v20, pui.LowPart) )
                {
                  *a2 = v20;
                  v20 = 0LL;
                  v5 = 0;
                }
              }
              CoTaskMemFree(v20);
            }
          }
        }
        ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
      }
      return v5;
  }
  if ( v3 != 8209 )
  {
    if ( v3 != 16393 )
      return v5;
    v16 = (__int64 *)*((_QWORD *)a1 + 1);
    if ( !v16 )
      return v5;
    v15 = *v16;
    return (unsigned int)sub_18021D9C0(v15);
  }
  if ( SafeArrayGetDim(*((SAFEARRAY **)a1 + 1)) == 1 )
  {
    v17 = *((_QWORD *)a1 + 1);
    v18 = *(void **)(v17 + 16);
    if ( (unsigned int)sub_18005807C(v18, *(unsigned int *)(v17 + 24)) )
    {
      v6 = v18;
      return (unsigned int)sub_1800358A8(v6);
    }
  }
  return v5;
}
