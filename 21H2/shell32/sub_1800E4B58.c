/*
 * XREFs of sub_1800E4B58 @ 0x1800E4B58
 * Callers:
 *     sub_1800E4698 @ 0x1800E4698 (sub_1800E4698.c)
 * Callees:
 *     sub_180047A80 @ 0x180047A80 (sub_180047A80.c)
 *     sub_180048510 @ 0x180048510 (sub_180048510.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1801052BC @ 0x1801052BC (sub_1801052BC.c)
 *     sub_18012D144 @ 0x18012D144 (sub_18012D144.c)
 */

__int64 __fastcall sub_1800E4B58(__int64 a1, int *a2)
{
  __int64 result; // rax
  int v4; // esi
  int v5; // ebp
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rbx
  bool v9; // dl
  const WCHAR *v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rax
  const WCHAR *v13; // r12
  bool v14; // zf
  LCID ThreadLocale; // eax
  int v16; // eax
  __int64 v17; // rcx
  unsigned int v18; // eax
  int v19; // r12d
  int v20; // r15d
  int v21; // r13d
  unsigned int v22; // eax
  void *v23; // rcx
  unsigned int v24; // eax
  __int64 v25; // [rsp+70h] [rbp+8h]
  __int64 v26; // [rsp+78h] [rbp+10h]

  result = sub_180048510(a2, (__int64)sub_180102BA0, 0LL);
  v4 = *a2 - 1;
  if ( v4 > 0 )
  {
    v5 = *a2 - 2;
    v6 = v4;
    result = v5;
    v26 = v5;
    v25 = v4;
    while ( 1 )
    {
      v7 = sub_180049680(a2, result);
      v8 = sub_180049680(a2, v6);
      v9 = (unsigned __int8)sub_18012D144(&unk_180703B30) != 0;
      v10 = (const WCHAR *)(*(_QWORD *)(v8 + 16) + 2LL * *(int *)(v8 + 8));
      v11 = *(int *)(v7 + 8);
      v12 = *(_QWORD *)(v7 + 16);
      v13 = (const WCHAR *)(v12 + 2 * v11);
      if ( v9 )
      {
        v14 = CompareStringOrdinal((LPCWCH)(v12 + 2 * v11), -1, v10, -1, 1) == 2;
      }
      else
      {
        ThreadLocale = GetThreadLocale();
        v16 = CompareStringW(ThreadLocale, 0x1001u, v13, -1, v10, -1);
        if ( !v16 )
          v16 = CompareStringW(0x800u, 0x1001u, v13, -1, v10, -1);
        v14 = v16 == 2;
      }
      v17 = *(int *)(v7 + 4);
      if ( !v14 )
        break;
      if ( (int)v17 > *(_DWORD *)(v8 + 4) )
        goto LABEL_29;
      v18 = *(_DWORD *)(v7 + 12);
      if ( v18 < *(_DWORD *)(v8 + 12) )
        *(_DWORD *)(v8 + 12) = v18;
      sub_180047A80((__int64)a2, v5);
      v8 = v7;
LABEL_32:
      v23 = (void *)v8;
LABEL_33:
      sub_1801052BC(v23);
LABEL_34:
      --v4;
      v6 = v25 - 1;
      result = v26 - 1;
      --v25;
      --v5;
      --v26;
      if ( v4 <= 0 )
        return result;
    }
    v19 = v17 - *(_DWORD *)(v7 + 8);
    v20 = *(_DWORD *)(v8 + 4) - *(_DWORD *)(v8 + 8);
    v21 = v19 - v20;
    if ( ((v19 - v20 + 1) & 0xFFFFFFFD) != 0
      || (v19 <= 0 || *(_WORD *)(*(_QWORD *)(v7 + 16) + 2 * v17 - 2) != 47)
      && (v20 <= 0 || *(_WORD *)(*(_QWORD *)(v8 + 16) + 2LL * *(int *)(v8 + 4) - 2) != 47)
      || StrCmpNW_0(*(PCWSTR *)(v7 + 16), L"http://", 7)
      && StrCmpNW_0(*(PCWSTR *)(v7 + 16), L"https://", 8)
      && StrCmpNW_0(*(PCWSTR *)(v8 + 16), L"http://", 7)
      && StrCmpNW_0(*(PCWSTR *)(v8 + 16), L"https://", 8) )
    {
      goto LABEL_34;
    }
    if ( v21 <= 0 )
      v20 = v19;
    if ( StrCmpNIW_0(
           (PCWSTR)(*(_QWORD *)(v7 + 16) + 2LL * *(int *)(v7 + 8)),
           (PCWSTR)(*(_QWORD *)(v8 + 16) + 2LL * *(int *)(v8 + 8)),
           v20) )
    {
      goto LABEL_34;
    }
    if ( v21 > 0 )
    {
      v22 = *(_DWORD *)(v7 + 12);
      if ( v22 < *(_DWORD *)(v8 + 12) )
        *(_DWORD *)(v8 + 12) = v22;
      sub_180047A80((__int64)a2, v5);
      v23 = (void *)v7;
      goto LABEL_33;
    }
LABEL_29:
    v24 = *(_DWORD *)(v8 + 12);
    if ( v24 < *(_DWORD *)(v7 + 12) )
      *(_DWORD *)(v7 + 12) = v24;
    sub_180047A80((__int64)a2, v4);
    goto LABEL_32;
  }
  return result;
}
