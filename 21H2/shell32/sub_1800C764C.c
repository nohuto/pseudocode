/*
 * XREFs of sub_1800C764C @ 0x1800C764C
 * Callers:
 *     sub_1800C74C4 @ 0x1800C74C4 (sub_1800C74C4.c)
 * Callees:
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_18005609C @ 0x18005609C (sub_18005609C.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C75B4 @ 0x1800C75B4 (sub_1800C75B4.c)
 *     sub_1800C79C8 @ 0x1800C79C8 (sub_1800C79C8.c)
 *     sub_1800C7C7C @ 0x1800C7C7C (sub_1800C7C7C.c)
 *     sub_1800C7D20 @ 0x1800C7D20 (sub_1800C7D20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800C764C(__int64 a1)
{
  int v1; // ebx
  int v2; // eax
  int **v3; // rdi
  int **v4; // rbp
  int *v5; // rax
  int v6; // ecx
  int *v7; // rax
  int v8; // edx
  int v9; // edx
  int *v10; // rax
  int v11; // edx
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rax
  LPVOID lpMem; // [rsp+30h] [rbp-58h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+38h] [rbp-50h] BYREF
  PACL pDacl; // [rsp+40h] [rbp-48h] BYREF
  BOOL bDaclPresent[2]; // [rsp+48h] [rbp-40h] BYREF
  BOOL bDaclDefaulted; // [rsp+50h] [rbp-38h] BYREF

  v1 = sub_1800C75B4(a1, bDaclPresent);
  if ( v1 >= 0 )
  {
    v2 = sub_1800C7D20(&pSecurityDescriptor);
    v3 = *(int ***)bDaclPresent;
    v1 = v2;
    if ( v2 >= 0 )
    {
      if ( GetSecurityDescriptorDacl(pSecurityDescriptor, bDaclPresent, &pDacl, &bDaclDefaulted)
        || (v1 = sub_1800B4744(), v1 >= 0) )
      {
        v1 = sub_1800C75B4((__int64)pDacl, &lpMem);
        if ( v1 >= 0 )
        {
          v4 = (int **)lpMem;
          v5 = (int *)*((_QWORD *)lpMem + 1);
          if ( v5 )
            v6 = *v5;
          else
            v6 = 0;
          v7 = v3[1];
          if ( v7 )
            v8 = *v7;
          else
            v8 = 0;
          if ( v8 != v6 || (!*v3 ? (v9 = 0) : (v9 = **v3), v9 || ((v10 = v3[2]) == 0LL ? (v11 = 0) : (v11 = *v10), v11)) )
          {
            v1 = 1;
          }
          else
          {
            v1 = 0;
            v12 = v6;
            v13 = 0LL;
            do
            {
              if ( v13 >= v12 )
                break;
              v1 = 1;
              v14 = sub_180049680(v4[1], v13);
              v16 = sub_18005609C(v15, v3 + 1, *(void **)(v14 + 8), 255, 0LL);
              if ( v16 )
                v1 = (unsigned __int8)sub_1800C79C8(v14, v16) == 0;
              ++v13;
            }
            while ( !v1 );
          }
          sub_1800C7C7C(v4);
          sub_18011498C(v4);
        }
      }
      LocalFree(pSecurityDescriptor);
    }
    if ( v3 )
    {
      sub_1800C7C7C(v3);
      sub_18011498C(v3);
    }
  }
  return (unsigned int)v1;
}
