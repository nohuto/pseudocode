/*
 * XREFs of sub_1803B5EC0 @ 0x1803B5EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180038654 @ 0x180038654 (sub_180038654.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801E5574 @ 0x1801E5574 (sub_1801E5574.c)
 *     sub_1801FCE2C @ 0x1801FCE2C (sub_1801FCE2C.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803B666C @ 0x1803B666C (sub_1803B666C.c)
 *     sub_1803B8144 @ 0x1803B8144 (sub_1803B8144.c)
 *     sub_1803B9530 @ 0x1803B9530 (sub_1803B9530.c)
 *     sub_1803B96E8 @ 0x1803B96E8 (sub_1803B96E8.c)
 *     sub_1803BA334 @ 0x1803BA334 (sub_1803BA334.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1803B5EC0(__int64 a1, __int64 a2)
{
  int v4; // eax
  int v5; // ebx
  HRESULT Instance; // eax
  HRESULT v7; // eax
  int v8; // eax
  int v9; // ecx
  unsigned int i; // edi
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  unsigned __int16 v16; // dx
  __int64 v18; // [rsp+40h] [rbp-40h] BYREF
  IUnknown *pProxy; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v20; // [rsp+50h] [rbp-30h] BYREF
  unsigned int v21; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v22; // [rsp+58h] [rbp-28h] BYREF
  unsigned __int64 v23; // [rsp+60h] [rbp-20h]
  __int64 v24; // [rsp+68h] [rbp-18h]
  __int64 v25; // [rsp+70h] [rbp-10h]

  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 1) != 0 )
    sub_1801FCE2C(*((_QWORD *)off_1806FE008 + 12), 0x3Fu, (__int64)&unk_180661490);
  v4 = sub_1803B8144(a1);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Instance = CoCreateInstance(&stru_180625D70, 0LL, 1u, &stru_180661480, (LPVOID *)&pProxy);
    v5 = Instance;
    if ( Instance < 0 )
    {
      if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
        sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x43u, (__int64)&unk_180661490, Instance);
      goto LABEL_40;
    }
    v7 = CoSetProxyBlanket(pProxy, 0xFFFFFFFF, 0xFFFFFFFF, (OLECHAR *)0xFFFFFFFFFFFFFFFFLL, 0, 3u, 0LL, 0x40u);
    v5 = v7;
    if ( v7 < 0 )
    {
      v15 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
        goto LABEL_36;
      v16 = 66;
    }
    else
    {
      v7 = ((__int64 (__fastcall *)(IUnknown *, __int64 *))pProxy->lpVtbl[2].Release)(pProxy, &v18);
      v5 = v7;
      if ( v7 >= 0 )
      {
        v5 = -2147467259;
        if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 24LL))(v18, &v20) >= 0 )
        {
          if ( v20 )
          {
            v5 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 56LL))(a2, &v21);
            if ( v5 >= 0 )
            {
              if ( v21 )
              {
                v22 = 0LL;
                v23 = 0LL;
                v24 = 0LL;
                v25 = 0LL;
                v8 = sub_1801E5574((__int64)&v22, v21);
                v5 = v8;
                if ( v8 < 0 )
                {
                  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
                    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x40u, (__int64)&unk_180661490, v8);
                }
                else
                {
                  v5 = sub_1803B96E8(v9, v18, v20, a2, v21, (__int64)&v22);
                  if ( v5 >= 0 )
                  {
                    v5 = 1;
                    for ( i = 0; i < v20; ++i )
                    {
                      if ( (int)sub_1803BA334(a1, v18, i, &v22) >= 0 )
                        v5 = 0;
                    }
                  }
                }
                v11 = 0LL;
                v12 = v23;
                if ( v23 )
                {
                  v13 = v22;
                  do
                  {
                    v14 = *(_QWORD *)(v13 + 8 * v11);
                    if ( v14 )
                      sub_1803B666C(v14);
                    ++v11;
                  }
                  while ( v11 < v12 );
                }
                sub_180038654((__int64)&v22);
                sub_180038654((__int64)&v22);
              }
            }
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        goto LABEL_36;
      }
      v15 = off_1806FE008;
      if ( off_1806FE008 == (_UNKNOWN *)&off_1806FE008 || (*((_BYTE *)off_1806FE008 + 108) & 4) == 0 )
      {
LABEL_36:
        ((void (__fastcall *)(IUnknown *))pProxy->lpVtbl->Release)(pProxy);
LABEL_40:
        sub_1803B9530(a1);
        return (unsigned int)v5;
      }
      v16 = 65;
    }
    sub_1801FCE58(v15[12], v16, (__int64)&unk_180661490, v7);
    goto LABEL_36;
  }
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 108) & 4) != 0 )
    sub_1801FCE58(*((_QWORD *)off_1806FE008 + 12), 0x44u, (__int64)&unk_180661490, v4);
  return (unsigned int)v5;
}
