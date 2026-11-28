/*
 * XREFs of FlpSerializedNdisAddGroupWorker @ 0x1C0081650
 * Callers:
 *     <none>
 * Callees:
 *     Fl8DeleteGroup @ 0x1C00816D0 (Fl8DeleteGroup.c)
 *     FlpMulticastListSet @ 0x1C00818D8 (FlpMulticastListSet.c)
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlpSerializedNdisAddGroupWorker(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rdi
  int v4; // esi
  __int64 (__fastcall *v5)(_QWORD *); // rax
  _QWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+34h] [rbp-14h]
  __int64 v10; // [rsp+58h] [rbp+10h] BYREF

  v9 = 0;
  v3 = a2[3];
  v4 = FlpMulticastListSet();
  if ( v4 >= 0 )
  {
    *(_BYTE *)(v3 + 8) = 0;
  }
  else
  {
    v10 = v3;
    Fl8DeleteGroup(&v10);
  }
  v7[0] = a2[4];
  v7[1] = a2[5];
  v5 = (__int64 (__fastcall *)(_QWORD *))a2[6];
  v8 = v4;
  return v5(v7);
}
