/*
 * XREFs of sub_1803B73B0 @ 0x1803B73B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B8144 @ 0x1803B8144 (sub_1803B8144.c)
 *     sub_1803B9530 @ 0x1803B9530 (sub_1803B9530.c)
 *     sub_1803BAF98 @ 0x1803BAF98 (sub_1803BAF98.c)
 */

__int64 __fastcall sub_1803B73B0(__int64 a1, __int64 a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  int v6; // edi
  int v7; // eax
  __int64 v9; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF

  v4 = sub_1803B8144(a1);
  if ( v4 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x5Eu, (__int64)&unk_180661490, v4);
  }
  else
  {
    v4 = CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, &ppv);
    if ( v4 < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x5Du, (__int64)&unk_180661490, v4);
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 64LL))(ppv, &v9);
      if ( v4 < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x5Cu, (__int64)&unk_180661490, v4);
      }
      else
      {
        v4 = -2147467259;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v11) >= 0 )
        {
          if ( v11 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v12);
            if ( v4 >= 0 )
            {
              v5 = v12;
              if ( v12 )
              {
                v4 = -2147467259;
                v6 = 0;
                if ( v11 )
                {
                  while ( 1 )
                  {
                    v7 = sub_1803BAF98(a1, v9, v6, a2, v5);
                    if ( v7 >= 0 )
                      v4 = v7;
                    if ( ++v6 >= v11 )
                      break;
                    v5 = v12;
                  }
                }
              }
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    sub_1803B9530(a1);
  }
  return (unsigned int)v4;
}
