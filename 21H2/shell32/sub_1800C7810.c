/*
 * XREFs of sub_1800C7810 @ 0x1800C7810
 * Callers:
 *     sub_1800C75B4 @ 0x1800C75B4 (sub_1800C75B4.c)
 * Callees:
 *     sub_18003EE20 @ 0x18003EE20 (sub_18003EE20.c)
 *     sub_180049680 @ 0x180049680 (sub_180049680.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800C79C8 @ 0x1800C79C8 (sub_1800C79C8.c)
 *     sub_1800C7A58 @ 0x1800C7A58 (sub_1800C7A58.c)
 *     sub_1800C7C48 @ 0x1800C7C48 (sub_1800C7C48.c)
 *     sub_1800FE694 @ 0x1800FE694 (sub_1800FE694.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180278A30 @ 0x180278A30 (sub_180278A30.c)
 *     sub_18027A8D0 @ 0x18027A8D0 (sub_18027A8D0.c)
 */

__int64 __fastcall sub_1800C7810(__int64 a1, ACL *a2)
{
  int **v4; // r12
  __int64 v5; // rsi
  signed int v6; // ebx
  DWORD v7; // r15d
  _DWORD *v8; // rdi
  int v9; // eax
  __int64 v10; // rcx
  int v11; // eax
  int v12; // esi
  int v13; // ebx
  __int64 v14; // rbp
  signed int v16; // eax
  LPVOID lpMem; // [rsp+20h] [rbp-68h] BYREF
  LPVOID pAce; // [rsp+28h] [rbp-60h] BYREF
  __int64 pAclInformation; // [rsp+30h] [rbp-58h] BYREF
  int v20; // [rsp+38h] [rbp-50h]

  if ( (unsigned int)((__int64 (*)(void))sub_1800C7C48)()
    && (v4 = (int **)(a1 + 8), (unsigned int)sub_1800C7C48(a1 + 8))
    && (v5 = a1 + 16, (unsigned int)sub_1800C7C48(a1 + 16)) )
  {
    v6 = 0;
    if ( a2 )
    {
      pAclInformation = 0LL;
      v20 = 0;
      GetAclInformation(a2, &pAclInformation, 0xCu, AclSizeInformation);
      v7 = 0;
      do
      {
        if ( v7 >= (unsigned int)pAclInformation )
          return (unsigned int)v6;
        if ( GetAce(a2, v7, &pAce) )
        {
          lpMem = 0LL;
          v6 = sub_1800C7A58(pAce, &lpMem);
          if ( v6 >= 0 )
          {
            v8 = lpMem;
            v9 = *((_DWORD *)lpMem + 7);
            v10 = v9 & 0x20;
            if ( (v9 & 0x20) != 0 )
            {
              v11 = v9 & 1;
              goto LABEL_11;
            }
            v11 = v9 & 1;
            if ( v11 )
            {
LABEL_11:
              if ( !(_DWORD)v10 && v11 )
              {
                if ( *v4 )
                  v12 = **v4;
                else
                  v12 = 0;
                v13 = 0;
                if ( v12 <= 0 )
                  goto LABEL_18;
                while ( 1 )
                {
                  v14 = sub_180049680(*v4, v13);
                  if ( (unsigned __int8)sub_1800C79C8(v14, v8) )
                    break;
                  if ( ++v13 >= v12 )
                    goto LABEL_18;
                }
                if ( v14 )
                {
                  v6 = 1;
                  *(_DWORD *)(v14 + 4) |= v8[1];
                }
                else
                {
LABEL_18:
                  v6 = -2147024882;
                  if ( (unsigned int)sub_18003EE20((__int64)*v4, 0x7FFFFFFF, (__int64)v8) != -1 )
                    v6 = 0;
                }
                v5 = a1 + 16;
                goto LABEL_21;
              }
              v16 = sub_1800FE694(v5, lpMem);
            }
            else
            {
              v16 = sub_18027A8D0(v10, a1, lpMem);
            }
            v6 = v16;
LABEL_21:
            if ( v6 )
              sub_180278A30(v8);
          }
        }
        else
        {
          v6 = sub_1800B4744();
        }
        ++v7;
      }
      while ( v6 >= 0 );
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
