/*
 * XREFs of sub_1804887AC @ 0x1804887AC
 * Callers:
 *     sub_180332B7C @ 0x180332B7C (sub_180332B7C.c)
 *     sub_180487930 @ 0x180487930 (sub_180487930.c)
 * Callees:
 *     sub_18001BF64 @ 0x18001BF64 (sub_18001BF64.c)
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803235C8 @ 0x1803235C8 (sub_1803235C8.c)
 *     sub_1804878AC @ 0x1804878AC (sub_1804878AC.c)
 *     sub_180544594 @ 0x180544594 (sub_180544594.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804887AC(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r9
  int v8; // ebx
  __int64 v9; // r15
  DirectUI::Element **v10; // rdi
  const unsigned __int16 **v11; // rsi
  int v12; // ecx
  __int64 v13; // rbx
  DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // r14
  const unsigned __int16 *ContentString; // rax
  DirectUI::Element *v17; // rbx
  const struct DirectUI::PropertyInfo *v18; // rax
  __int64 v20; // [rsp+30h] [rbp-D0h]
  HLOCAL hMem; // [rsp+40h] [rbp-C0h] BYREF
  struct DirectUI::Value *v23; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR v24[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v25[784]; // [rsp+A0h] [rbp-60h] BYREF

  v20 = a3;
  v6 = a2;
  v8 = 0;
  v25[0] = 0;
  v9 = 0LL;
  v10 = (DirectUI::Element **)((char *)a1 + 200);
  v11 = (const unsigned __int16 **)(a5 + 8);
  while ( v8 >= 0 )
  {
    v12 = *((_DWORD *)v11 - 2);
    switch ( v12 )
    {
      case 0:
        goto LABEL_12;
      case 1:
        v8 = DirectUI::Element::SetContentString(*v10, *v11);
        if ( v8 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(*v10, -1);
          sub_1800AF960(v25, 780LL, (__int64)*v11);
        }
        goto LABEL_21;
      case 2:
        sub_18001BF64(v6, v24, 0x28u);
        hMem = 0LL;
        LocalFree(0LL);
        v8 = sub_180544594(1280LL, *v11, 0LL, 0LL, &hMem);
        if ( v8 >= 0 )
        {
          v8 = DirectUI::Element::SetContentString(*v10, (const unsigned __int16 *)hMem);
          if ( v8 >= 0 )
          {
            DirectUI::Element::SetLayoutPos(*v10, -1);
            sub_1800AF960(v25, 780LL, (__int64)hMem);
          }
        }
        LocalFree(hMem);
        goto LABEL_21;
    }
    if ( (unsigned int)(v12 - 3) <= 1 )
    {
      v13 = a3;
      if ( v12 != 3 )
        v13 = a4;
      v14 = (DirectUI::Element *)sub_1803235C8((__int64)*v10);
      v15 = v14;
      if ( v13 )
      {
        v8 = sub_1804878AC(v14, v13);
        if ( v8 >= 0 )
        {
          DirectUI::Element::SetLayoutPos(v15, -1);
          v23 = 0LL;
          ContentString = DirectUI::Element::GetContentString(*v10, &v23);
          sub_1800AF960(v25, 780LL, (__int64)ContentString);
          sub_18006A184(&v23);
        }
      }
      else
      {
LABEL_12:
        v8 = DirectUI::Element::SetLayoutPos(*v10, -3);
        if ( v8 >= 0 )
        {
          v17 = *v10;
          v18 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
          v8 = DirectUI::Element::RemoveLocalValue(v17, v18);
        }
      }
LABEL_21:
      a3 = v20;
      v6 = a2;
    }
    ++v9;
    ++v10;
    v11 += 2;
    if ( v9 >= 5 )
    {
      if ( v8 >= 0 )
        DirectUI::Element::SetAccName(a1, v25);
      return (unsigned int)v8;
    }
  }
  return (unsigned int)v8;
}
