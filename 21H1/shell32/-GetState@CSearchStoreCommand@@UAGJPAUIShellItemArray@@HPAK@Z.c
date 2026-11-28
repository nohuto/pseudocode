/*
 * XREFs of ?GetState@CSearchStoreCommand@@UAGJPAUIShellItemArray@@HPAK@Z @ 0x69A991C0
 * Callers:
 *     <none>
 * Callees:
 *     ?get_State@CSimpleUICommand@@UAGJPAUIShellItemArray@@HPAH@Z @ 0x69A8E4C0 (-get_State@CSimpleUICommand@@UAGJPAUIShellItemArray@@HPAH@Z.c)
 */

int __stdcall CSearchStoreCommand::GetState(
        CSearchStoreCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  return CSimpleUICommand::get_State((CSearchStoreCommand *)((char *)this - 24), a2, a3, (int *)a4);
}
