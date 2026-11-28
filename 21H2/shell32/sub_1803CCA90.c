/*
 * XREFs of sub_1803CCA90 @ 0x1803CCA90
 * Callers:
 *     <none>
 * Callees:
 *     SHGetIDListFromObject @ 0x18008E8B0 (SHGetIDListFromObject.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1803CC640 @ 0x1803CC640 (sub_1803CC640.c)
 */

__int64 __fastcall sub_1803CCA90(__int64 a1, __int64 a2)
{
  unsigned int i; // edi
  int Instance; // ebx
  int v6; // eax
  IUnknown *punk; // [rsp+40h] [rbp-29h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-21h] BYREF
  __int64 v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+58h] [rbp-11h] BYREF
  char v12[64]; // [rsp+60h] [rbp-9h] BYREF

  for ( i = 0; ; ++i )
  {
    Instance = sub_180093F10(v12, 32LL, (const char *)L"Item %d", i);
    if ( Instance >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD, __int64, _DWORD, __int64 *))(*(_QWORD *)a2 + 32LL))(
             a2,
             v12,
             0LL,
             18LL,
             0,
             &v11);
      Instance = v6;
      if ( v6 >= 0 )
      {
        Instance = CoCreateInstance(&stru_180625B80, 0LL, 3u, &stru_180620D80, (LPVOID *)&punk);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
                       punk,
                       &stru_180623778,
                       &v10);
          if ( Instance >= 0 )
          {
            Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, v11);
            if ( Instance >= 0 )
            {
              Instance = SHGetIDListFromObject(punk, &ppidl);
              if ( Instance >= 0 )
              {
                Instance = sub_1803CC640(a1 - 8, 1u, (__int64)&ppidl, 0);
                CoTaskMemFree(ppidl);
              }
            }
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
          }
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        goto LABEL_13;
      }
      if ( v6 == -2147287038 )
        break;
    }
LABEL_13:
    if ( Instance < 0 )
      return (unsigned int)Instance;
  }
  return 0;
}
