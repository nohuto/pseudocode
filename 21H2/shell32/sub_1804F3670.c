/*
 * XREFs of sub_1804F3670 @ 0x1804F3670
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1804EF470 @ 0x1804EF470 (sub_1804EF470.c)
 *     sub_1804F240C @ 0x1804F240C (sub_1804F240C.c)
 */

__int64 __fastcall sub_1804F3670(__int64 a1, __int64 a2)
{
  int v2; // edi
  HDC v5; // rcx
  HDC v6; // rax
  int v7; // esi
  unsigned int v8; // ebp
  tagPOINT pt[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v5 = *(HDC *)(a2 + 32);
  if ( !*(_QWORD *)(a2 + 24) )
  {
    v6 = sub_1804EF470(v5, *(unsigned __int16 **)(a2 + 16));
    v5 = *(HDC *)(a2 + 32);
    *(_QWORD *)(a2 + 24) = v6;
    LOBYTE(v2) = v6 != v5;
  }
  *(_OWORD *)&pt[0].x = *(_OWORD *)*(_QWORD *)(a2 + 40);
  if ( GetDeviceCaps(v5, 2) == 5 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    LPtoDP(*(HDC *)(a2 + 24), pt, 2);
    SaveDC(*(HDC *)(a2 + 32));
    SetMapMode(*(HDC *)(a2 + 32), 1);
    SetWindowOrgEx(*(HDC *)(a2 + 32), 0, 0, 0LL);
    SetViewportOrgEx(*(HDC *)(a2 + 32), 0, 0, 0LL);
    *(_DWORD *)(a2 + 56) = 1;
  }
  *(_QWORD *)(a2 + 40) = pt;
  sub_1804F240C(a1, a2);
  v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, a2);
  if ( v2 )
    DeleteDC(*(HDC *)(a2 + 24));
  if ( !v7 )
    RestoreDC(*(HDC *)(a2 + 32), -1);
  return v8;
}
