/*
 * XREFs of ?DisplayMessage_Callback@@YAXPEAXPEBG@Z @ 0x14008C320
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_S @ 0x14006BECC (WPP_SF_S.c)
 */

void __fastcall DisplayMessage_Callback(void *a1, const char *a2)
{
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_495dd1e02ead35fca135c556383779e8_Traceguids, a2);
  }
  WlDisplayStatus((__int64)a2, 0LL, 0x10u);
}
