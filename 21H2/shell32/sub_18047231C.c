/*
 * XREFs of sub_18047231C @ 0x18047231C
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_3 @ 0x180471A3C (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_3.c)
 *     sub_1804734E0 @ 0x1804734E0 (sub_1804734E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180472088 @ 0x180472088 (sub_180472088.c)
 */

__int64 __fastcall sub_18047231C(__int64 a1, int a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v6; // rax
  int (__fastcall *v7)(__int64 *, __int128 *, __int128 *, __int64 *); // rax
  _BYTE v9[18]; // [rsp+30h] [rbp-39h]
  __int128 v10; // [rsp+50h] [rbp-19h] BYREF
  __int64 v11; // [rsp+60h] [rbp-9h]
  __int128 v12; // [rsp+70h] [rbp+7h] BYREF
  __int64 v13; // [rsp+80h] [rbp+17h]
  __int64 v14; // [rsp+90h] [rbp+27h] BYREF
  __int64 *v15; // [rsp+98h] [rbp+2Fh] BYREF

  *a3 = 0LL;
  v5 = sub_180472088(a1, &v15);
  if ( v5 >= 0 )
  {
    v11 = 0LL;
    *(_OWORD *)&v9[2] = 0LL;
    *(_DWORD *)&v9[8] = a2;
    *(_WORD *)v9 = 3;
    v6 = *v15;
    v12 = 0LL;
    v7 = *(int (__fastcall **)(__int64 *, __int128 *, __int128 *, __int64 *))(v6 + 88);
    v13 = 0LL;
    v10 = *(_OWORD *)v9;
    v11 = 0LL;
    if ( v7(v15, &v10, &v12, &v14) >= 0 && v14 )
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, void *, _QWORD *))v14)(v14, &unk_18066D540, a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    else
    {
      v5 = -2147467259;
    }
    (*(void (__fastcall **)(__int64 *))(*v15 + 16))(v15);
  }
  return (unsigned int)v5;
}
