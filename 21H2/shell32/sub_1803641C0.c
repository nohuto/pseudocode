/*
 * XREFs of sub_1803641C0 @ 0x1803641C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049370 @ 0x180049370 (sub_180049370.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_180049F60 @ 0x180049F60 (sub_180049F60.c)
 *     sub_180054C10 @ 0x180054C10 (sub_180054C10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180363148 @ 0x180363148 (sub_180363148.c)
 *     sub_180366FD4 @ 0x180366FD4 (sub_180366FD4.c)
 *     sub_180367240 @ 0x180367240 (sub_180367240.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803641C0(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r12
  int v5; // ebx
  int v6; // esi
  int v7; // eax
  __int64 v8; // rax
  int v9; // r14d
  unsigned int v10; // edi
  __int64 v12; // [rsp+30h] [rbp-50h] BYREF
  __int64 v13; // [rsp+38h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h] BYREF
  _QWORD pData[2]; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+60h] [rbp-20h]
  LPVOID lpMem; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+74h] [rbp-Ch] BYREF

  *a2 = 0LL;
  v4 = a1 - 120;
  if ( (unsigned __int8)sub_180367240(a1 - 120) )
  {
    v5 = CShellItemArrayAsCollection_CreateInstance(0LL, &stru_18061F018, &v12);
    if ( v5 >= 0 )
    {
      lpMem = 0LL;
      lpMem = sub_180049F60(5);
      if ( lpMem )
      {
        pData[0] = *(_QWORD *)(a1 + 64);
        pData[1] = &lpMem;
        v17 = 0;
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)ShellHookProc, pData, 0x208u, sub_180367720) )
        {
          v5 = v17;
          if ( v17 >= 0 )
          {
            v6 = 0;
            do
            {
              if ( lpMem )
                v7 = *(_DWORD *)lpMem;
              else
                v7 = 0;
              if ( v6 >= v7 )
                break;
              v8 = sub_180049680((int *)lpMem, v6);
              v5 = sub_180366FD4(v4, v8, &riid, &v15);
              if ( v5 >= 0 )
              {
                v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 32LL))(v15, &v13);
                if ( v5 >= 0 )
                {
                  v19 = 0x40000000;
                  if ( !(*(unsigned int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v13 + 48LL))(
                          v13,
                          0x40000000LL,
                          &v19) )
                  {
                    v9 = 1;
                    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v12 + 24LL))(v12, &v20) < 0 )
                      goto LABEL_26;
                    v10 = 0;
                    do
                    {
                      if ( v10 >= v20 )
                        break;
                      if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v12 + 32LL))(
                             v12,
                             v10,
                             &riid,
                             &v14) >= 0 )
                      {
                        if ( sub_180363148(v14, v13) )
                          v9 = 0;
                        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
                      }
                      ++v10;
                    }
                    while ( v9 );
                    if ( v9 )
LABEL_26:
                      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 40LL))(v12, v13);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
              }
              ++v6;
            }
            while ( v5 >= 0 );
            if ( v5 >= 0 )
              v5 = (**(__int64 (__fastcall ***)(__int64, const IID *, _QWORD *))v12)(v12, &stru_18061F048, a2);
          }
        }
        else
        {
          v5 = -2147467259;
        }
      }
      else
      {
        v5 = -2147024882;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      if ( lpMem )
      {
        sub_180049370(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18010D800, 0LL);
        lpMem = 0LL;
        sub_180054C10(0LL);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
