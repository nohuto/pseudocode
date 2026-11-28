/*
 * XREFs of sub_1804B8054 @ 0x1804B8054
 * Callers:
 *     sub_1804B79B4 @ 0x1804B79B4 (sub_1804B79B4.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804B2824 @ 0x1804B2824 (sub_1804B2824.c)
 *     sub_1804B29CC @ 0x1804B29CC (sub_1804B29CC.c)
 *     sub_1804B2D60 @ 0x1804B2D60 (sub_1804B2D60.c)
 *     sub_1804B53CC @ 0x1804B53CC (sub_1804B53CC.c)
 *     sub_1804B7990 @ 0x1804B7990 (sub_1804B7990.c)
 *     sub_1804B7B78 @ 0x1804B7B78 (sub_1804B7B78.c)
 *     sub_1804B7E88 @ 0x1804B7E88 (sub_1804B7E88.c)
 */

__int64 __fastcall sub_1804B8054(__int64 *a1, __int64 a2)
{
  int v2; // edi
  __int64 v5; // rax
  _DWORD *v6; // rax
  int v7; // r15d
  int v8; // ebp
  __int64 v9; // r14
  __int64 v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  int v16; // eax
  bool v17; // zf
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  int v21; // edi
  int v23; // [rsp+60h] [rbp+8h] BYREF

  v2 = 0;
  v5 = *(_QWORD *)(*a1 + 16);
  if ( !v5 )
    goto LABEL_19;
  v6 = *(_DWORD **)(v5 + 24);
  v7 = v6 ? *v6 : 0;
  v8 = 0;
  if ( v7 <= 0 )
    goto LABEL_19;
  do
  {
    if ( v2 < 0 )
      return (unsigned int)v2;
    v9 = sub_180049680(*(int **)(*(_QWORD *)(*a1 + 16) + 24LL), v8);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9) == 5 )
    {
      v10 = *(_QWORD *)(v9 + 32);
      if ( *(_DWORD *)(a2 + 8) == 6 && *(_QWORD *)(a2 + 24) || *(_DWORD *)(a2 + 8) == 7 )
        v2 = sub_1804B53CC(*a1, *(_QWORD *)(v9 + 32), *(_DWORD *)(v9 + 48));
      if ( v2 >= 0 )
      {
        v2 = sub_1804B7990((int)a1, v10, *(_QWORD *)(v9 + 40), *(_DWORD *)(v9 + 48), v9);
        if ( v2 == -2147319765 )
          v2 = 0;
      }
    }
    else
    {
      v2 = sub_1804B7B78((__int64)a1, (__int64 *)*a1);
      if ( v2 >= 0 )
        v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a1[1]);
    }
    ++v8;
  }
  while ( v8 < v7 );
  if ( v2 >= 0 )
  {
LABEL_19:
    if ( *(_DWORD *)(a2 + 8) == 6 )
    {
      v11 = *(_QWORD *)(a2 + 32);
    }
    else
    {
      if ( *(_DWORD *)(a2 + 8) != 7 )
        return (unsigned int)v2;
      v11 = *(_QWORD *)(*(_QWORD *)(a2 + 16) + 32LL);
    }
    if ( v11 )
    {
      while ( 1 )
      {
        if ( v2 < 0 )
          return (unsigned int)v2;
        if ( ((*(_DWORD *)(v11 + 8) - 2) & 0xFFFFFFFD) == 0 )
        {
          v12 = *(_QWORD *)(*a1 + 16);
          if ( !v12 || !sub_1804B2824(v12, v11) )
            goto LABEL_28;
        }
        if ( (unsigned int)(*(_DWORD *)(v11 + 8) - 6) <= 1 )
        {
          v14 = *(_QWORD *)(*a1 + 16);
          if ( !v14 || !sub_1804B2824(v14, v11) )
            break;
        }
        if ( *(_DWORD *)(v11 + 8) == 5 )
        {
          v13 = sub_1804B7E88((__int64 **)a1, v11);
          goto LABEL_54;
        }
LABEL_55:
        v11 = *(_QWORD *)v11;
        if ( !v11 )
          return (unsigned int)v2;
      }
      if ( *(_DWORD *)(v11 + 8) != 6 || *(_QWORD *)(v11 + 24) != 0LL )
      {
        v16 = 0;
        if ( *(_DWORD *)(v11 + 8) == 6 )
          v17 = *(_DWORD *)(v11 + 40) == 1;
        else
          v17 = *(_DWORD *)(v11 + 32) == 1;
        v18 = *a1;
        LOBYTE(v16) = v17;
        if ( v16 )
        {
          v23 = 0;
          v19 = *(_QWORD *)(v18 + 64);
          if ( !v19 )
          {
            v23 = -1;
            goto LABEL_44;
          }
          v20 = sub_1804B29CC(v19, v11, &v23);
          if ( v20 >= 0 && v23 == -1 )
LABEL_44:
            v20 = sub_1804B7990((int)a1, v11, 0, 0, 0LL);
        }
        else
        {
          v20 = sub_1804B2D60(v18, v11, &v23);
          if ( v20 >= 0 )
          {
            v21 = v23;
            do
              v20 = sub_1804B7990((int)a1, v11, 0, v21++, 0LL);
            while ( v20 >= 0 );
            v23 = v21;
          }
        }
        v2 = 0;
        if ( v20 != -2147319765 )
          v2 = v20;
        goto LABEL_55;
      }
LABEL_28:
      v13 = sub_1804B7990((int)a1, v11, 0, 0, 0LL);
LABEL_54:
      v2 = v13;
      goto LABEL_55;
    }
  }
  return (unsigned int)v2;
}
