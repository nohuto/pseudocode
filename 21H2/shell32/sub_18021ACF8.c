/*
 * XREFs of sub_18021ACF8 @ 0x18021ACF8
 * Callers:
 *     sub_1802111C0 @ 0x1802111C0 (sub_1802111C0.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_180221048 @ 0x180221048 (sub_180221048.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800B2248 @ 0x1800B2248 (sub_1800B2248.c)
 *     sub_1800D42E0 @ 0x1800D42E0 (sub_1800D42E0.c)
 *     sub_1800D439C @ 0x1800D439C (sub_1800D439C.c)
 *     sub_1800D6994 @ 0x1800D6994 (sub_1800D6994.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18020EC04 @ 0x18020EC04 (sub_18020EC04.c)
 *     sub_1802194F0 @ 0x1802194F0 (sub_1802194F0.c)
 *     sub_180219668 @ 0x180219668 (sub_180219668.c)
 *     sub_18021A5C8 @ 0x18021A5C8 (sub_18021A5C8.c)
 *     sub_18021A670 @ 0x18021A670 (sub_18021A670.c)
 *     sub_18021D0E8 @ 0x18021D0E8 (sub_18021D0E8.c)
 *     sub_180220608 @ 0x180220608 (sub_180220608.c)
 *     sub_180224588 @ 0x180224588 (sub_180224588.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall sub_18021ACF8(__int64 a1, const PROPERTYKEY *a2)
{
  __int64 v4; // rcx
  __int64 *v5; // rcx
  int v6; // esi
  __int64 v7; // rcx
  int v8; // edx
  __int64 v9; // r8
  __int64 v10; // rdi
  int *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // [rsp+30h] [rbp-69h] BYREF
  unsigned int v15; // [rsp+38h] [rbp-61h] BYREF
  __int64 v16; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v17[24]; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v18[20]; // [rsp+60h] [rbp-39h] BYREF
  int v19; // [rsp+74h] [rbp-25h] BYREF

  if ( (unsigned int)sub_18020EC04(a1, 2u) )
  {
    if ( GetKeyState(16) >= 0 )
    {
      v6 = sub_1800D439C(a1);
      if ( v6 == 1
        && (*(int (__fastcall **)(_QWORD, _BYTE *, unsigned int *))(**(_QWORD **)(a1 + 1304) + 24LL))(
             *(_QWORD *)(a1 + 1304),
             v17,
             &v15) >= 0 )
      {
        v7 = *(_QWORD *)(a1 + 1216);
        if ( v7 )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 376LL))(v7, 0LL);
        if ( (unsigned int)sub_1800B2248((__int64)v17, (__int64)a2) )
        {
          sub_18021D0E8(a1, v18, v9, &v14);
          v10 = (unsigned int)v14;
          if ( !(_DWORD)v14 || (unsigned int)sub_1800B2248((__int64)v18, (__int64)v17) )
          {
            if ( (!(unsigned int)sub_180220608(a1, 0LL) || v19 != 1) && (_DWORD)v10 )
            {
              v11 = &v19;
              v12 = v10;
              do
              {
                v13 = -1;
                if ( *v11 != 1 )
                  v13 = 1;
                *v11 = v13;
                v11 += 6;
                --v12;
              }
              while ( v12 );
            }
            v15 = v15 == 0;
          }
          else
          {
            sub_180224588(a1, (unsigned int)v17, 0, (unsigned int)v18);
            LODWORD(v10) = v14;
          }
          v16 = 0LL;
          if ( (int)CreateSortColumnArray(0LL, v18, (unsigned int)v10, &stru_180622208, &v16) >= 0 )
            sub_1802194F0(a1, v16, (__int64)v17, v15, (__int64)&xmmword_180622258);
          v5 = &v16;
          goto LABEL_31;
        }
        v14 = 0LL;
        if ( (int)sub_18021A5C8(a1, v8, 1LL, (__int64)&v14) >= 0 )
          sub_1802194F0(a1, v14, (__int64)v17, v15, (__int64)&xmmword_180622258);
LABEL_8:
        v5 = &v14;
LABEL_31:
        sub_1800056F0(v5);
        return;
      }
      sub_180219668(a1, 0LL, (__int64)a2, v6);
    }
    else if ( (int)sub_1800D42E0(a1 + 328, 0, (__int64)v17) >= 0
           && !(unsigned int)sub_1800B2248((__int64)a2, (__int64)v17)
           && !(unsigned int)sub_1800D6994(a1) )
    {
      v14 = 0LL;
      if ( (int)sub_18021A670(v4, a2, &v14) >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 1304) + 88LL))(*(_QWORD *)(a1 + 1304), v14);
      goto LABEL_8;
    }
  }
}
