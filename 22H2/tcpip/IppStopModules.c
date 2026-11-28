/*
 * XREFs of IppStopModules @ 0x1C0232268
 * Callers:
 *     IppStopProtocolManager @ 0x1C014C990 (IppStopProtocolManager.c)
 *     NlCleanup @ 0x1C02323CC (NlCleanup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sD @ 0x1C014ABE0 (WPP_SF_sD.c)
 *     WPP_SF_s @ 0x1C014B6C8 (WPP_SF_s_ea_1C014B6C8.c)
 */

__int64 __fastcall IppStopModules(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 v4; // rdi
  int v7; // esi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64); // rax
  int v10; // eax
  __int64 v12; // [rsp+20h] [rbp-28h]

  v4 = a2 - 1;
  v7 = 0;
  if ( a2 - 1 >= 0 )
  {
    v8 = 48 * v4 + a1 + 8;
    do
    {
      if ( (a3 & *(_DWORD *)(v8 - 8)) != 0 )
      {
        v9 = *(__int64 (__fastcall **)(__int64))(v8 + 16);
        if ( !v9 || (v10 = v9(a4), v10 == 259) )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            WPP_SF_s(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xCu,
              (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
              *(const char **)v8);
          }
          ++v7;
        }
        else if ( v10 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
          {
            LODWORD(v12) = v10;
            WPP_SF_sD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xEu,
              (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
              *(const char **)v8,
              v12);
          }
        }
        else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
               && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
               && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
        {
          WPP_SF_s(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xDu,
            (__int64)&WPP_49831a1be2c7373f2498e045fcc9bddd_Traceguids,
            *(const char **)v8);
        }
      }
      v8 -= 48LL;
      --v4;
    }
    while ( v4 >= 0 );
  }
  return v7 != 0 ? 0x103 : 0;
}
