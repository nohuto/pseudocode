/*
 * XREFs of ?SaveCollectedConflictTelemetry@CollectedConflictTelemetry@@QAEXXZ @ 0x69C32097
 * Callers:
 *     ??_EConflictInterruptElement@@UAEPAXI@Z @ 0x69B1BFF0 (--_EConflictInterruptElement@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

void __thiscall CollectedConflictTelemetry::SaveCollectedConflictTelemetry(CollectedConflictTelemetry *this)
{
  int v2; // eax
  size_t v3; // [esp-10h] [ebp-158h]
  _DWORD v4[80]; // [esp+4h] [ebp-144h] BYREF

  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_ConflictUI_SQMStream) )
  {
    LODWORD(v3) = 320;
    memset(v4, 0, v3);
    v4[2] = *((_DWORD *)this + 1);
    v4[6] = *((_DWORD *)this + 2);
    v4[10] = *((_DWORD *)this + 3);
    v4[14] = *((_DWORD *)this + 4);
    v4[18] = *((_DWORD *)this + 5);
    v4[22] = *((_DWORD *)this + 6);
    v4[26] = *((_DWORD *)this + 7);
    v4[30] = *((_DWORD *)this + 8);
    v4[34] = *((_DWORD *)this + 9);
    v4[38] = *((_DWORD *)this + 10);
    v4[42] = *((_DWORD *)this + 11);
    v4[46] = *((_DWORD *)this + 12);
    v4[50] = *((_DWORD *)this + 13);
    v4[54] = *((_DWORD *)this + 14);
    v4[58] = *((_DWORD *)this + 15);
    v4[62] = *((_DWORD *)this + 16);
    v4[66] = *((_DWORD *)this + 17);
    v2 = *((_DWORD *)this + 18);
    v4[0] = 16;
    v4[1] = 1;
    v4[4] = 16;
    v4[5] = 1;
    v4[8] = 16;
    v4[9] = 1;
    v4[12] = 16;
    v4[13] = 1;
    v4[16] = 16;
    v4[17] = 1;
    v4[20] = 16;
    v4[21] = 1;
    v4[24] = 16;
    v4[25] = 1;
    v4[28] = 16;
    v4[29] = 1;
    v4[32] = 16;
    v4[33] = 1;
    v4[36] = 16;
    v4[37] = 1;
    v4[40] = 16;
    v4[41] = 1;
    v4[44] = 16;
    v4[45] = 1;
    v4[48] = 16;
    v4[49] = 1;
    v4[52] = 16;
    v4[53] = 1;
    v4[56] = 16;
    v4[57] = 1;
    v4[60] = 16;
    v4[61] = 1;
    v4[64] = 16;
    v4[65] = 1;
    v4[68] = 16;
    v4[70] = v2;
    v4[74] = *((_DWORD *)this + 19);
    v4[78] = *((_DWORD *)this + 20);
    v4[69] = 1;
    v4[72] = 16;
    v4[73] = 1;
    v4[76] = 16;
    v4[77] = 1;
    WinSqmAddToStreamEx(0, 8388, 20, v4, 0);
  }
}
