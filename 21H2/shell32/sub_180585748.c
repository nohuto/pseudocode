/*
 * XREFs of sub_180585748 @ 0x180585748
 * Callers:
 *     sub_1805859B4 @ 0x1805859B4 (sub_1805859B4.c)
 * Callees:
 *     sub_180053648 @ 0x180053648 (sub_180053648.c)
 *     sub_180094EA0 @ 0x180094EA0 (sub_180094EA0.c)
 *     sub_18029FDFC @ 0x18029FDFC (sub_18029FDFC.c)
 *     sub_180533634 @ 0x180533634 (sub_180533634.c)
 *     sub_1805858A8 @ 0x1805858A8 (sub_1805858A8.c)
 *     sub_18058591C @ 0x18058591C (sub_18058591C.c)
 *     sub_180585D60 @ 0x180585D60 (sub_180585D60.c)
 */

__int64 __fastcall sub_180585748(const WCHAR *a1, char a2, void *a3)
{
  int v5; // edi
  wchar_t *v6; // rax
  __int64 v7; // rcx
  HANDLE v8; // rcx
  __int64 v9; // rcx
  wchar_t *v10; // rbx
  DWORD ProcessId; // eax
  __int64 v12; // rcx
  wchar_t *v13; // rax
  __int64 v14; // rcx
  int v16; // [rsp+20h] [rbp-30h]
  int v17; // [rsp+28h] [rbp-28h]
  int v18; // [rsp+30h] [rbp-20h]
  LPVOID v19; // [rsp+40h] [rbp-10h] BYREF
  HANDLE hProcess; // [rsp+80h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF

  hProcess = a3;
  v5 = sub_180094EA0(a1, 0, (LPWSTR *)&pv, 0LL, (LPWSTR *)&v19);
  if ( v5 >= 0 )
  {
    if ( (qword_180705B40 & 0x4000) != 0 )
    {
      v6 = sub_18029FDFC(a1);
      sub_180533634(v7, &stru_18064B1D0, v6);
    }
    v5 = sub_180585D60((LPCWSTR)pv, v16, v17, v18, (__int64)&hProcess);
    if ( v5 < 0 || (v8 = hProcess) == 0LL )
    {
      if ( (qword_180705B40 & 0x4000) != 0 )
      {
        v13 = sub_18029FDFC(a1);
        sub_18058591C(v14, &unk_18064B5C0, 0LL, v13);
      }
      goto LABEL_16;
    }
    if ( (a2 & 2) != 0 )
    {
      SetPriorityClass(hProcess, 0x80u);
      sub_180053648(v9, (__int64)hProcess, 0xFFFFFFFF);
    }
    else
    {
      if ( (a2 & 0x40) == 0 )
      {
LABEL_11:
        if ( (qword_180705B40 & 0x4000) != 0 )
        {
          v10 = sub_18029FDFC(a1);
          ProcessId = GetProcessId(hProcess);
          sub_18058591C(v12, &unk_18064B5C0, ProcessId, v10);
          v8 = hProcess;
        }
        CloseHandle(v8);
LABEL_16:
        CoTaskMemFree(pv);
        CoTaskMemFree(v19);
        return (unsigned int)v5;
      }
      sub_1805858A8(hProcess, hProcess);
    }
    v8 = hProcess;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
