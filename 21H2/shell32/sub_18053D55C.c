/*
 * XREFs of sub_18053D55C @ 0x18053D55C
 * Callers:
 *     sub_18053CF34 @ 0x18053CF34 (sub_18053CF34.c)
 * Callees:
 *     SHELL32_20 @ 0x18008DE20 (SHELL32_20.c)
 *     sub_180092F10 @ 0x180092F10 (sub_180092F10.c)
 *     sub_1800F5668 @ 0x1800F5668 (sub_1800F5668.c)
 *     sub_18053CA30 @ 0x18053CA30 (sub_18053CA30.c)
 */

__int64 __fastcall sub_18053D55C(unsigned __int16 *Buf2, unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  ITEMIDLIST *v6; // rax
  unsigned __int16 *v7; // rax
  unsigned __int16 *v8; // rdi

  v4 = 0;
  if ( sub_180092F10(Buf2, a2, 0) )
  {
    return 1;
  }
  else
  {
    LOBYTE(v5) = sub_1800F5668((__int64)a2);
    if ( v5 )
    {
      v6 = (ITEMIDLIST *)sub_18053CA30(a2);
      if ( v6 )
      {
        v7 = (unsigned __int16 *)SHELL32_20(&v6->mkid.cb);
        v8 = v7;
        if ( v7 )
        {
          LOBYTE(v4) = sub_180092F10(Buf2, v7, 0) != 0LL;
          CoTaskMemFree(v8);
        }
      }
    }
  }
  return v4;
}
