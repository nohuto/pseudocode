/*
 * XREFs of sub_18057BEF8 @ 0x18057BEF8
 * Callers:
 *     sub_18057BC20 @ 0x18057BC20 (sub_18057BC20.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCE58 @ 0x1801FCE58 (sub_1801FCE58.c)
 *     sub_1803BC2C4 @ 0x1803BC2C4 (sub_1803BC2C4.c)
 *     sub_18057BD38 @ 0x18057BD38 (sub_18057BD38.c)
 */

__int64 __fastcall sub_18057BEF8(__int64 a1, __int64 a2)
{
  HRESULT Instance_0; // eax
  unsigned int v4; // ebx
  char v5; // si
  __int64 *v6; // rbx
  __int64 v7; // rbp
  char v8; // al
  __int64 ppv; // [rsp+50h] [rbp+8h] BYREF
  void *v11; // [rsp+60h] [rbp+18h] BYREF

  ppv = a1;
  Instance_0 = SHCoCreateInstance_0(0LL, &stru_18061EFF8, 0LL, &stru_18061F018, (void **)&ppv);
  v4 = Instance_0;
  if ( Instance_0 < 0 )
  {
    if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
      sub_1801FCE58(*((_QWORD *)off_1806FE008 + 2), 0x17u, (__int64)&unk_180678830, Instance_0);
  }
  else
  {
    v5 = 0;
    v6 = (__int64 *)&off_180601720;
    v7 = 2LL;
    do
    {
      if ( SHGetKnownFolderItem_0((const KNOWNFOLDERID *const)*v6, KF_FLAG_INIT, 0LL, &riid, &v11) < 0 )
      {
        if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
          sub_1803BC2C4(*((_QWORD *)off_1806FE008 + 2), 0x16u, (__int64)&unk_180678830, *v6);
      }
      else
      {
        if ( (*(int (__fastcall **)(__int64, void *))(*(_QWORD *)ppv + 40LL))(ppv, v11) < 0 )
        {
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
            sub_1803BC2C4(*((_QWORD *)off_1806FE008 + 2), 0x15u, (__int64)&unk_180678830, *v6);
        }
        else
        {
          v5 = 1;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      ++v6;
      --v7;
    }
    while ( v7 );
    v8 = sub_18057BD38(ppv);
    if ( v5 || v8 )
      v4 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))ppv)(ppv, &stru_18061F048, a2);
    else
      v4 = -2147467259;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return v4;
}
