/*
 * XREFs of ?Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x18046D7D0
 * Callers:
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x18046DD50 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     CreateAssocList @ 0x18024ACC8 (CreateAssocList.c)
 */

__int64 __fastcall CAssocArray::Append(CAssocArray *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // rbx

  v3 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) || (int)CreateAssocList((_QWORD *)this + 4) >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const unsigned __int16 *))(*(_QWORD *)*v3 + 48LL))(
             *v3,
             a2,
             a3);
  else
    return 2147942414LL;
}
