/*
 * XREFs of __multtenpow12 @ 0x1800F99D4
 * Callers:
 *     sub_1800F9384 @ 0x1800F9384 (sub_1800F9384.c)
 *     sub_18045D204 @ 0x18045D204 (sub_18045D204.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800F9614 @ 0x1800F9614 (sub_1800F9614.c)
 *     sub_1800F9664 @ 0x1800F9664 (sub_1800F9664.c)
 *     sub_1800F9B44 @ 0x1800F9B44 (sub_1800F9B44.c)
 *     sub_1800F9FA8 @ 0x1800F9FA8 (sub_1800F9FA8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18045D424 @ 0x18045D424 (sub_18045D424.c)
 *     sub_18045D7BC @ 0x18045D7BC (sub_18045D7BC.c)
 */

__int64 __fastcall _multtenpow12(__int64 a1, __int64 a2, int a3, __int64 a4, __int64 a5, _DWORD *a6)
{
  __int64 v6; // rbx
  int v7; // esi
  int v8; // ebp
  char *v12; // rax
  _DWORD *v13; // rdi
  __int64 v14; // xmm1_8
  int v16; // edi
  HANDLE v17; // rax
  DWORD v18; // eax
  PVOID OldValue; // [rsp+28h] [rbp-40h] BYREF

  v6 = 0LL;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    sub_18005844C((_RTL_RUN_ONCE *)&stru_180704CC8);
    if ( qword_180702C70 )
    {
      v16 = *(_DWORD *)qword_180702C70;
      while ( --v16 >= 0 )
      {
        v6 = 0LL;
        sub_18005844C((_RTL_RUN_ONCE *)&stru_180704CC8);
        if ( v16 < *(_DWORD *)qword_180702C70 )
        {
          v6 = sub_180049680((int *)qword_180702C70, v16);
          sub_18045D424(v6);
        }
        LeaveCriticalSection(&stru_180704CC8);
        if ( v6 )
        {
          if ( *(_QWORD *)(v6 + 8) == *(_QWORD *)a1 && *(_DWORD *)(v6 + 16) == *(_DWORD *)(a1 + 8) )
            break;
          sub_1800F9664((_DWORD *)v6);
          v6 = 0LL;
        }
      }
    }
    if ( !v6 && a3 )
    {
      v12 = (char *)LocalAlloc(0x40u, 0x250uLL);
      v13 = v12;
      if ( v12 )
      {
        *(_DWORD *)v12 = 1;
        *(_OWORD *)(v12 + 8) = *(_OWORD *)a1;
        v14 = *(_QWORD *)(a1 + 16);
        *((_DWORD *)v12 + 146) = 0;
        *((_QWORD *)v12 + 3) = v14;
        *((_QWORD *)v12 + 71) = a4;
        *((_QWORD *)v12 + 72) = a5;
        GetModuleFileNameW(*(HMODULE *)a1, (LPWSTR)v12 + 16, 0x104u);
        if ( (unsigned int)sub_1800F9FA8() && Wow64DisableWow64FsRedirection(&OldValue) )
        {
          if ( !PathFileExistsW((LPCWSTR)v13 + 16) )
            sub_180092E30((_WORD *)v13 + 16, 260LL, a2);
          Wow64RevertWow64FsRedirection(OldValue);
        }
        if ( (unsigned int)sub_1800F9B44(v13) )
        {
          v6 = (__int64)v13;
          *a6 = 1;
        }
        else
        {
          sub_1800F9664(v13);
        }
      }
      v7 = 1;
    }
    LeaveCriticalSection(&stru_180704CC8);
    if ( !v6 )
      goto LABEL_38;
    if ( v7 || (unsigned int)sub_18045D7BC(v6) )
      return v6;
    v17 = sub_1800F9614();
    if ( v17 )
      v18 = WaitForSingleObject(v17, 0x3E8u);
    else
      v18 = -1;
    if ( v18 )
    {
      sub_1800F9664((_DWORD *)v6);
      v6 = 0LL;
      if ( v8 >= 5 )
      {
        v7 = 1;
LABEL_38:
        if ( v7 )
          return v6;
      }
      else
      {
        ++v8;
      }
    }
    else
    {
      if ( (unsigned int)sub_18045D7BC(v6) )
        return v6;
      sub_1800F9664((_DWORD *)v6);
      v6 = 0LL;
    }
  }
}
