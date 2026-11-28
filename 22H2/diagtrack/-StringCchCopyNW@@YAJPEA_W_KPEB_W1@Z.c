/*
 * XREFs of ?StringCchCopyNW@@YAJPEA_W_KPEB_W1@Z @ 0x1801ABDEC
 * Callers:
 *     ?OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9E30 (-OnConnectionEstablished@Agent@Diagnostics@Microsoft@@UEAAJAEAV-$shared_ptr@VIoRequest@Diagnosti.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyNW(wchar_t *a1, __int64 a2, const wchar_t *a3, unsigned __int64 a4)
{
  unsigned int v4; // r10d
  __int64 v5; // r9
  signed __int64 v6; // r8
  wchar_t v7; // ax
  wchar_t *v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( a2 )
      goto LABEL_15;
  }
  else
  {
    if ( a4 > 0x7FFFFFFE )
    {
      v4 = -2147024809;
LABEL_15:
      *a1 = 0;
      return v4;
    }
    if ( a2 )
    {
      v5 = a4 - a2;
      v6 = (char *)a3 - (char *)a1;
      do
      {
        if ( !(v5 + a2) )
          break;
        v7 = *(wchar_t *)((char *)a1 + v6);
        if ( !v7 )
          break;
        *a1++ = v7;
        --a2;
      }
      while ( a2 );
    }
    v8 = a1 - 1;
    if ( a2 )
      v8 = a1;
    v4 = a2 == 0 ? 0x8007007A : 0;
    *v8 = 0;
  }
  return v4;
}
