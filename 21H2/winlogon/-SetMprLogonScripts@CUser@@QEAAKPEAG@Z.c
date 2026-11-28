/*
 * XREFs of ?SetMprLogonScripts@CUser@@QEAAKPEAG@Z @ 0x14008AC64
 * Callers:
 *     ?MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140007D2C (-MprLogonNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14006BE88 (WPP_SF_D.c)
 */

__int64 __fastcall CUser::SetMprLogonScripts(HANDLE *this, unsigned __int16 *a2)
{
  unsigned int v4; // edi
  int v5; // edx
  unsigned __int16 *i; // rax
  unsigned __int16 v7; // cx
  unsigned int v8; // esi
  _WORD *v9; // rax
  unsigned __int16 v10; // cx

  v4 = 8;
  v5 = 0;
  for ( i = a2; ; ++i )
  {
    v7 = *i;
    if ( !*i )
      break;
    while ( v7 )
    {
      if ( v7 == 44 )
        ++v5;
      v7 = *++i;
    }
  }
  v8 = v5 + i - a2 + 1;
  v9 = HeapAlloc(this[1], 8u, 2LL * v8);
  this[32] = v9;
  if ( v9 )
  {
    while ( 1 )
    {
      v10 = *a2;
      if ( !*a2 )
        break;
      while ( v10 )
      {
        *v9 = v10;
        if ( *a2 == 44 )
          *++v9 = 44;
        ++a2;
        ++v9;
        v10 = *a2;
      }
      *v9 = 44;
      ++a2;
      ++v9;
    }
    *v9 = 0;
    return 0;
  }
  else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_5421a547286a32058f8a82e568f0d2b9_Traceguids, v8);
  }
  return v4;
}
