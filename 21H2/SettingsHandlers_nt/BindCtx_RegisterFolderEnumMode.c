/*
 * XREFs of BindCtx_RegisterFolderEnumMode @ 0x1801BB71C
 * Callers:
 *     SimpleToRealIDListWithContext @ 0x1801BC738 (SimpleToRealIDListWithContext.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x1801BB7E8 (BindCtx_RegisterObjectParam.c)
 *     ??3@YAXPEAX@Z @ 0x180227184 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall BindCtx_RegisterFolderEnumMode(__int64 a1, __int64 a2, _QWORD *a3)
{
  char *v5; // rax
  __int64 v6; // rdx
  _DWORD *v7; // rbx
  unsigned int v8; // edi
  unsigned int v9; // eax

  *a3 = 0LL;
  v5 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 4) = 0LL;
    *(_QWORD *)v5 = &CDummyUnknown::`vftable'{for `IOleWindow'};
    *((_QWORD *)v5 + 1) = &CDummyUnknown::`vftable'{for `IPersist'};
    *((_QWORD *)v5 + 2) = &CDummyUnknown::`vftable'{for `IObjectWithFolderEnumMode'};
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 14) = 1;
    *(GUID *)(v5 + 40) = GUID_NULL;
  }
  else
  {
    v7 = 0LL;
  }
  v8 = v7 == 0LL ? 0x8007000E : 0;
  if ( v7 )
  {
    v9 = BindCtx_RegisterObjectParam(a1, v6, v7, a3);
    --v7[6];
    v8 = v9;
    if ( (int)v7[6] <= 0 )
      operator delete(v7);
  }
  return v8;
}
