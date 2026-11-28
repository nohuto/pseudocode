/*
 * XREFs of sub_1803EF200 @ 0x1803EF200
 * Callers:
 *     sub_18015B550 @ 0x18015B550 (sub_18015B550.c)
 * Callees:
 *     sub_180026198 @ 0x180026198 (sub_180026198.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803F0A88 @ 0x1803F0A88 (sub_1803F0A88.c)
 */

__int64 __fastcall sub_1803EF200(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // r8
  ULONG v8; // eax
  ULONG *v9; // rbx
  ULONG v10; // eax
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(a1, &stru_180649F20, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  memset(&propvarIn, 0, sizeof(propvarIn));
  v6 = sub_180026198(a2, (__int64)&propvarIn);
  if ( v6 >= 0 )
  {
    v8 = PropVariantToUInt32WithDefault(&propvarIn, 0);
    v9 = (ULONG *)(a1 + 204);
    if ( v8 > 0x63 )
      v8 = 99;
    *v9 = v8;
    sub_1803F0A88(a1 - 48, a1 + 204);
    v10 = *v9;
    *(_DWORD *)(a1 + 212) = 0;
    *(_DWORD *)(a1 + 200) = v10;
    PropVariantClear(&propvarIn);
  }
  if ( (qword_180705B40 & 0x20000) != 0 )
    sub_180085790(v5, &stru_18064C040, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v13);
  return (unsigned int)v6;
}
