/*
 * XREFs of IppRemoveCompartment @ 0x1C0167D9C
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C014E0A0 (IpFlcDeleteInterface.c)
 *     IppCleanupCompartmentManager @ 0x1C01672C0 (IppCleanupCompartmentManager.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C002C200 (IppDereferenceCompartment.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x1C0119150 (McTemplateK0qqqq_EtwWriteTransfer.c)
 */

__int64 __fastcall IppRemoveCompartment(_QWORD *Context)
{
  __int64 v2; // rcx
  _QWORD **v3; // r8
  PVOID *v4; // rdx

  v2 = Context[5];
  v3 = (_QWORD **)Context[6];
  if ( v3[1] != Context + 6 || (v4 = (PVOID *)Context[7], *v4 != Context + 6) )
    __fastfail(3u);
  *v4 = v3;
  v3[1] = v4;
  --*(_DWORD *)(v2 + 19824);
  *((_BYTE *)Context + 64) |= 1u;
  if ( dword_1C01FED64 == 1 && (byte_1C0206DA3 & 1) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_COMPARTMENT_DELETION,
      &MICROSOFT_TCPIP_PROVIDER,
      *(_DWORD *)Context,
      *(_WORD *)(Context[5] + 28LL),
      0,
      0);
  return IppDereferenceCompartment(Context);
}
