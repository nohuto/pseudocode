/*
 * XREFs of sub_1803AAA90 @ 0x1803AAA90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034C40 @ 0x180034C40 (sub_180034C40.c)
 *     sub_1800B8AC0 @ 0x1800B8AC0 (sub_1800B8AC0.c)
 *     SHCreateDefaultContextMenu @ 0x1800BAA30 (SHCreateDefaultContextMenu.c)
 *     SHCreateShellFolderView @ 0x1800D8320 (SHCreateShellFolderView.c)
 *     sub_1800DBFF8 @ 0x1800DBFF8 (sub_1800DBFF8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803AAA90(void *that, HWND a2, const IID *a3, void **a4)
{
  __int64 v5; // rax
  IShellFolderViewCB *v7; // rax
  IShellFolderViewCB *v8; // rbx
  unsigned int v9; // ebx
  __int64 v10; // rax
  DEFCONTEXTMENU pdcm; // [rsp+20h] [rbp-49h] BYREF
  IShellFolderViewCB *v13; // [rsp+70h] [rbp+7h]
  SFV_CREATE pcsfv; // [rsp+78h] [rbp+Fh] BYREF

  v5 = *(_QWORD *)&a3->Data1 - 136419LL;
  if ( *(_QWORD *)&a3->Data1 == 136419LL )
    v5 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
  if ( v5 )
  {
    v10 = *(_QWORD *)&a3->Data1 - 136420LL;
    if ( *(_QWORD *)&a3->Data1 == 136420LL )
      v10 = *(_QWORD *)a3->Data4 - 0x46000000000000C0LL;
    if ( v10 )
    {
      *a4 = 0LL;
      return (unsigned int)-2147467262;
    }
    else
    {
      pdcm.pcmcb = 0LL;
      pdcm.pidlFolder = 0LL;
      pdcm.cidl = 0;
      memset(&pdcm.apidl, 0, 20);
      pdcm.aKeys = 0LL;
      pdcm.hwnd = a2;
      pdcm.psf = (IShellFolder *)that;
      return (unsigned int)SHCreateDefaultContextMenu(&pdcm, a3, a4);
    }
  }
  else
  {
    pcsfv.cbSize = 32;
    memset(&pcsfv.cbSize + 1, 0, 20);
    v7 = (IShellFolderViewCB *)sub_1800B8AC0(0x50uLL);
    v13 = v7;
    v8 = v7;
    if ( v7 )
    {
      sub_1800DBFF8((__int64)v7, *((char **)that + 11), 0x2000);
      v8->lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805E2940;
      v8[1].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805DADD8;
      v8[2].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805E28F0;
      v8[3].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805DAE48;
      v8[4].lpVtbl = (struct IShellFolderViewCBVtbl *)off_1805E28C0;
    }
    else
    {
      v8 = 0LL;
    }
    pcsfv.psfvcb = v8;
    QISearch(that, &stru_1805D1CC0, &stru_18061F0F8, (void **)&pcsfv.pshf);
    v9 = SHCreateShellFolderView(&pcsfv, (IShellView **)a4);
    sub_180034C40((__int64 *)&pcsfv.pshf);
    sub_180034C40((__int64 *)&pcsfv.psfvcb);
  }
  return v9;
}
