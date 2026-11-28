/*
 * XREFs of sub_1803B96E8 @ 0x1803B96E8
 * Callers:
 *     sub_1803B5EC0 @ 0x1803B5EC0 (sub_1803B5EC0.c)
 * Callees:
 *     sub_18001DC5C @ 0x18001DC5C (sub_18001DC5C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1803B20B0 @ 0x1803B20B0 (sub_1803B20B0.c)
 *     sub_1803B25E4 @ 0x1803B25E4 (sub_1803B25E4.c)
 *     sub_1803B5A04 @ 0x1803B5A04 (sub_1803B5A04.c)
 *     sub_1803B666C @ 0x1803B666C (sub_1803B666C.c)
 *     sub_1803B72DC @ 0x1803B72DC (sub_1803B72DC.c)
 *     sub_1803B81A0 @ 0x1803B81A0 (sub_1803B81A0.c)
 *     sub_1803BC310 @ 0x1803BC310 (sub_1803BC310.c)
 */

__int64 __fastcall sub_1803B96E8(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5, _QWORD *a6)
{
  __int64 v6; // r12
  void *v9; // rcx
  int v10; // ebx
  HRESULT v11; // eax
  unsigned int i; // edi
  __int64 v13; // r8
  int v14; // eax
  volatile signed __int32 *v15; // r14
  __int64 v16; // rdx
  unsigned int v17; // esi
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rdx
  volatile signed __int32 **v22; // rdx
  LPVOID v23; // rcx
  volatile signed __int32 *v25; // [rsp+30h] [rbp-49h] BYREF
  __int64 v26; // [rsp+38h] [rbp-41h]
  __int64 *v27; // [rsp+40h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-31h] BYREF
  __int64 v29; // [rsp+50h] [rbp-29h] BYREF
  __int64 v30; // [rsp+58h] [rbp-21h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-19h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-11h] BYREF
  __int64 v33; // [rsp+70h] [rbp-9h] BYREF
  unsigned int v34; // [rsp+78h] [rbp-1h] BYREF
  _BYTE v35[4]; // [rsp+7Ch] [rbp+3h] BYREF

  v6 = a4;
  v26 = a4;
  v9 = off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x21u, (__int64)&unk_180661490);
  v10 = sub_1803B81A0((__int64)v9, a2, a3, a4, &v33);
  if ( v10 >= 0 )
  {
    ppv = 0LL;
    v11 = CoCreateInstance(&stru_1806782B8, 0LL, 1u, &stru_180661460, &ppv);
    v10 = v11;
    if ( v11 < 0 && off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x22u, (__int64)&unk_180661490, v11);
    for ( i = 0; v10 >= 0 && i < a5; ++i )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, i, &v30);
      if ( v10 < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
          sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x27u, (__int64)&unk_180661490, i);
      }
      else
      {
        v10 = sub_1803B25E4(v30, &v25);
        if ( v10 >= 0 )
        {
          v14 = sub_18001DC5C(v30, 0LL, v13, (__int64)&riid, &v27);
          v15 = v25;
          v10 = v14;
          if ( v14 < 0 )
          {
            if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
              sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x25u, (__int64)&unk_180661490, i);
          }
          else
          {
            sub_1803B72DC((int)L"CWSDPublisher::_PopulateSids: Checking shared status of ", v27, (__int64)&pszStart);
            if ( (int)sub_1803B5A04((__int64)v27, v16, (void **)&v32) >= 0 )
            {
              sub_1803B72DC((int)L"CWSDPublisher::_PopulateSids: Getting permissions for ", v32, (__int64)&pszStart);
              v10 = (*(__int64 (__fastcall **)(LPVOID, __int64 *, _QWORD, __int64 *))(*(_QWORD *)ppv + 24LL))(
                      ppv,
                      v27,
                      0LL,
                      &v29);
              if ( v10 )
              {
                if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                  sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x24u, (__int64)&unk_180661490, i);
              }
              else
              {
                v34 = 0;
                v17 = 0;
                v10 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v29 + 32LL))(v29, &v34);
                if ( v10 >= 0 )
                {
                  do
                  {
                    if ( v17 >= v34 )
                      break;
                    v18 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *, _BYTE *))(*(_QWORD *)v29 + 40LL))(
                            v29,
                            v17,
                            &pv,
                            v35);
                    v10 = v18;
                    if ( v18 < 0 )
                    {
                      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                        sub_1803BC310(*((_QWORD *)off_1806FE008 + 12), v19, v20, v17, i, v18);
                    }
                    else
                    {
                      v10 = sub_1803B20B0(v15, (const wchar_t *)pv, v33);
                      CoTaskMemFree(pv);
                    }
                    ++v17;
                  }
                  while ( v10 >= 0 );
                  v6 = v26;
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
              }
              (*(void (__fastcall **)(__int64 *))(*v32 + 16))(v32);
            }
            (*(void (__fastcall **)(__int64 *))(*v27 + 16))(v27);
          }
          if ( v10 >= 0 )
          {
            v21 = a6[1];
            v10 = 0;
            if ( v21 != a6[3] || (v10 = sub_1801E5574((__int64)a6, v21 + 1), v10 >= 0) )
            {
              v22 = (volatile signed __int32 **)(*a6 + 8 * a6[1]++);
              if ( v22 )
                *v22 = v15;
            }
            if ( v10 < 0 )
            {
              if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 12), 0x26u, (__int64)&unk_180661490, i);
            }
            else
            {
              _InterlockedIncrement(v15);
              v15 = v25;
            }
          }
          sub_1803B666C(v15);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
      }
    }
    v23 = ppv;
    ppv = 0LL;
    if ( v23 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
  }
  return (unsigned int)v10;
}
