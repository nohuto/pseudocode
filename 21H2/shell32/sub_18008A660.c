/*
 * XREFs of sub_18008A660 @ 0x18008A660
 * Callers:
 *     sub_18008C020 @ 0x18008C020 (sub_18008C020.c)
 *     sub_18008E000 @ 0x18008E000 (sub_18008E000.c)
 *     sub_18008FA70 @ 0x18008FA70 (sub_18008FA70.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_18004CC38 @ 0x18004CC38 (sub_18004CC38.c)
 *     sub_180064E8C @ 0x180064E8C (sub_180064E8C.c)
 *     sub_180089A60 @ 0x180089A60 (sub_180089A60.c)
 *     sub_18008BF6C @ 0x18008BF6C (sub_18008BF6C.c)
 *     sub_18008CA8C @ 0x18008CA8C (sub_18008CA8C.c)
 *     sub_180094CF0 @ 0x180094CF0 (sub_180094CF0.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     sub_180104E50 @ 0x180104E50 (sub_180104E50.c)
 *     sub_18010807C @ 0x18010807C (sub_18010807C.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_18008A660(__int64 a1, volatile signed __int32 *a2)
{
  _QWORD *v2; // rcx
  int v4; // ebp
  _QWORD *result; // rax
  _QWORD *v6; // rbx
  int v7; // eax
  bool v8; // zf
  __int64 v9; // rdi
  int *v10; // rax
  unsigned int v11; // r12d
  int v12; // esi
  int v13; // ebp
  __int64 v14; // r13
  int *v15; // rax
  int v16; // ecx
  __int64 v17; // rcx
  int v18; // edx
  int v19; // edx
  int v20; // esi
  __int64 v21; // rcx
  __int64 v22; // r15
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  int *v26; // rax
  int v27; // ecx
  int *v28; // rdx
  __int64 v29; // r9
  int v30; // eax
  int v31; // eax
  __int64 v32; // [rsp+30h] [rbp-58h] BYREF
  __int64 v33; // [rsp+38h] [rbp-50h]
  int v35; // [rsp+98h] [rbp+10h]
  _QWORD *v36; // [rsp+A0h] [rbp+18h]
  _QWORD *v37; // [rsp+A8h] [rbp+20h]

  v2 = (_QWORD *)(a1 + 72);
  v4 = 0;
  v37 = v2;
  result = 0LL;
  while ( result )
  {
    result = (_QWORD *)*result;
LABEL_4:
    v36 = result;
    if ( !result )
      goto LABEL_32;
    v6 = result + 1;
    v7 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(result[1] + 24LL))(result + 1, *(unsigned int *)a2);
    v2 = v37;
    v8 = v7 == 0;
    result = v36;
    if ( !v8 )
    {
      if ( (v9 = (__int64)a2, _InterlockedIncrement(a2 + 8), (*a2 & 0x2381F) != 0)
        && (*a2 & 0xC0581E0) == 0
        && ((v26 = (int *)v6[7]) == 0LL ? (v27 = 0) : (v27 = *v26),
            v27 >= *((_DWORD *)v6 + 18) || (*(unsigned int (__fastcall **)(_QWORD *))(*v6 + 48LL))(v6)) )
      {
        v35 = 1;
        sub_180064E8C((LPVOID)a2);
        v28 = (int *)v6[7];
        v29 = *((unsigned int *)a2 + 6);
        if ( v28 )
          v30 = *v28;
        else
          v30 = 0;
        if ( v30 )
          v29 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)v28 + 1) + 8LL * v30 - 8) + 24LL);
        v9 = sub_18008CA8C(4096LL, v6[1], 0LL, v29, 0);
      }
      else
      {
        v35 = 0;
      }
      result = v36;
      v2 = v37;
      if ( v9 )
      {
        if ( !*((_DWORD *)v6 + 8) && (*(_DWORD *)v9 & 0x80001000) == 0x1000 )
          sub_180089A60(v6[6], 5u, (unsigned __int16 *)v6[1], 1);
        v10 = (int *)v6[7];
        v11 = -1;
        v12 = 0;
        if ( v10 )
          v4 = *v10;
        v13 = v4 - 1;
        v14 = 8LL * v13;
        while ( v13 >= 0 )
        {
          v22 = *(_QWORD *)(*(_QWORD *)(v6[7] + 8LL) + v14);
          if ( v9 == v22
            || (*(_DWORD *)v9 & 0x6B81F) != 0
            && ((*(_DWORD *)v22 ^ *(_DWORD *)v9) & 0x7FFFFFFF) == 0
            && (unsigned int)sub_180104E50(*(void **)(v9 + 8), *(void **)(v22 + 8))
            && (unsigned int)sub_180104E50(*(void **)(v9 + 16), *(void **)(v22 + 16)) )
          {
            v11 = v13;
          }
          else
          {
            if ( (((*(_DWORD *)v9 & 0x2381F) != 0) & !_bittest((const signed __int32 *)v9, 0x1Au)) == 0
              || *(_DWORD *)v22 != 4096
              || !(unsigned int)sub_18004CC38(*(void **)(v22 + 8), *(void **)(v9 + 8)) )
            {
              goto LABEL_41;
            }
            v11 = -1;
          }
          v12 = 1;
LABEL_41:
          --v13;
          v14 -= 8LL;
          if ( v12 )
            break;
        }
        v4 = 0;
        if ( !v12 )
          goto LABEL_20;
        if ( v11 != -1 )
        {
          sub_18008BF6C(v6, v11);
          v12 = 0;
        }
        if ( !v12 )
        {
LABEL_20:
          if ( v35 || ((v15 = (int *)v6[7]) == 0LL ? (v16 = 0) : (v16 = *v15), v16 < 2 * *((_DWORD *)v6 + 18) - 1) )
          {
            v17 = v6[7];
            if ( v17 )
              v18 = *(_DWORD *)v17;
            else
              v18 = 0;
            v19 = v18 - 1;
            if ( v19 >= 0 )
            {
              v23 = v19;
              v24 = *(_QWORD *)(v17 + 8) + 8LL * v19;
              do
              {
                if ( *(_DWORD *)(*(_QWORD *)v24 + 24LL) <= *(_DWORD *)(v9 + 24) )
                  break;
                --v19;
                v24 -= 8LL;
                --v23;
              }
              while ( v23 >= 0 );
            }
            v20 = sub_18003EE20(v17, v19 + 1, v9);
            if ( v20 != -1 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v9 + 32));
              v21 = v6[6];
              *(_DWORD *)(v21 + 100) = 1;
              SetTimer(*(HWND *)(v21 + 24), 1uLL, 0x1F4u, 0LL);
              if ( *((_DWORD *)v6 + 8) )
              {
                v31 = *((_DWORD *)v6 + 16);
                if ( v20 <= v31 )
                  *((_DWORD *)v6 + 16) = v31 + 1;
              }
              else if ( (*(_DWORD *)v9 & 0x1000) != 0 && ILIsEqual((LPCITEMIDLIST)v6[1], *(LPCITEMIDLIST *)(v9 + 8)) )
              {
                *((_DWORD *)v6 + 8) = 1;
                *((_DWORD *)v6 + 16) = v20;
              }
            }
          }
          ++*((_DWORD *)v6 + 17);
        }
        v2 = v37;
        result = v36;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 32), 0xFFFFFFFF) == 1 )
        {
          CoTaskMemFree(*(LPVOID *)(v9 + 8));
          CoTaskMemFree(*(LPVOID *)(v9 + 16));
          sub_18011498C((LPVOID)v9);
          result = v36;
          v2 = v37;
        }
      }
    }
  }
  if ( v2 )
  {
    result = (_QWORD *)*v2;
    goto LABEL_4;
  }
LABEL_32:
  if ( (*a2 & 0x1E0) != 0 && (a2[7] & 0x4000) == 0 )
  {
    v33 = 0LL;
    v32 = a1 + 80;
    while ( 1 )
    {
      result = (_QWORD *)sub_180094CF0(&v32);
      if ( !(_DWORD)result )
        break;
      v25 = v33 + 8;
      if ( !v33 )
        v25 = 0LL;
      sub_18010807C(v25, a2);
    }
  }
  return result;
}
